#include <stdlib.h>
#include "holberton.h"

/**
 * fail_input - Report a multiplication error and terminate
 */
void fail_input(void)
{
	const char *message = "Error\n";

	while (*message)
		_putchar(*message++);
	exit(98);
}

/**
 * decimal_length - Check and measure a decimal string
 * @s: Nonempty string of digits
 *
 * Return: Number of digits
 */
size_t decimal_length(const char *s)
{
	size_t i;

	if (!*s)
		fail_input();
	for (i = 0; s[i]; i++)
		if (s[i] < '0' || s[i] > '9')
			fail_input();
	return (i);
}

/**
 * multiply_digits - Accumulate products in a base-ten digit array
 * @a: First decimal operand
 * @b: Second decimal operand
 * @n: Length of a
 * @m: Length of b
 *
 * Return: Newly allocated array of n + m numeric digits
 */
char *multiply_digits(const char *a, const char *b, size_t n, size_t m)
{
	size_t i, j;
	char *digits;
	int sum, carry;

	if (n > (size_t)-1 - m)
		fail_input();
	digits = malloc(n + m);
	if (!digits)
		fail_input();
	for (i = 0; i < n + m; i++)
		digits[i] = 0;
	for (i = n; i > 0; i--)
	{
		carry = 0;
		for (j = m; j > 0; j--)
		{
			sum = (a[i - 1] - '0') * (b[j - 1] - '0');
			sum += carry + digits[i + j - 1];
			digits[i + j - 1] = sum % 10;
			carry = sum / 10;
		}
		digits[i - 1] = carry;
	}
	return (digits);
}

/**
 * main - Print the product of two decimal arguments
 * @argc: Argument count
 * @argv: Command and operands
 *
 * Return: Zero on success, exits with status 98 on error
 */
int main(int argc, char **argv)
{
	const char *a, *b;
	char *digits;
	size_t n, m, i = 0;

	if (argc != 3)
		fail_input();
	a = argv[1];
	b = argv[2];
	while (*a == '0' && a[1])
		a++;
	while (*b == '0' && b[1])
		b++;
	n = decimal_length(a);
	m = decimal_length(b);
	digits = multiply_digits(a, b, n, m);
	while (i < n + m - 1 && !digits[i])
		i++;
	for (; i < n + m; i++)
		_putchar(digits[i] + '0');
	_putchar('\n');
	free(digits);
	return (0);
}
