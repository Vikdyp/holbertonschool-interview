#include "palindrome.h"

/**
 * is_palindrome - Compare opposite decimal digits of an unsigned number
 * @n: Number to examine
 *
 * Return: 1 for a palindrome, otherwise 0
 */
int is_palindrome(unsigned long n)
{
	unsigned long place = 1;

	while (place <= n / 10)
		place *= 10;
	while (place > 1)
	{
		if (n / place != n % 10)
			return (0);
		n = (n % place) / 10;
		place /= 100;
	}
	return (1);
}
