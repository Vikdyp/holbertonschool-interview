#include <limits.h>
#include "slide_line.h"

/**
 * slide_line - Compact a row and merge each pair of equal values once
 * @line: Array to update in place
 * @size: Number of entries
 * @direction: SLIDE_LEFT or SLIDE_RIGHT
 *
 * Return: 1 on success, 0 for invalid input or an unrepresentable sum
 */
int slide_line(int *line, size_t size, int direction)
{
	size_t i, used = 0, last = 0;
	int value, available = 0, left = direction == SLIDE_LEFT;

	if (!line || !size || (!left && direction != SLIDE_RIGHT))
		return (0);
	for (i = 0; i < size; i++)
	{
		value = line[left ? i : size - 1 - i];
		if (!value)
			continue;
		if (available && line[last] == value)
		{
			if (value > INT_MAX / 2 || value < INT_MIN / 2)
				return (0);
			line[last] *= 2;
			available = 0;
		}
		else
		{
			last = left ? used : size - 1 - used;
			line[last] = value;
			used++;
			available = 1;
		}
	}
	for (i = used; i < size; i++)
		line[left ? i : size - 1 - i] = 0;
	return (1);
}
