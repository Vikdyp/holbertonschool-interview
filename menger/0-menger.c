#include <stdio.h>
#include "menger.h"

/**
 * menger - Print a square sponge one character at a time
 * @level: Number of subdivisions, starting at zero
 */
void menger(int level)
{
	size_t side = 1, row, col, x, y;

	if (level < 0)
		return;
	while (level-- > 0)
	{
		if (side > (size_t)-1 / 3)
			return;
		side *= 3;
	}
	for (row = 0; row < side; row++)
	{
		for (col = 0; col < side; col++)
		{
			x = col;
			y = row;
			while (x && y && !(x % 3 == 1 && y % 3 == 1))
			{
				x /= 3;
				y /= 3;
			}
			putchar(x && y ? ' ' : '#');
		}
		putchar('\n');
	}
}
