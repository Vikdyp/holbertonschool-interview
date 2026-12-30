#include <stdio.h>
#include "sandpiles.h"

/**
 * print_pile - Print the pile before a round of toppling
 * @grid: Current grain counts
 */
static void print_pile(int grid[3][3])
{
	int i;

	printf("=\n");
	for (i = 0; i < 3; i++)
		printf("%d %d %d\n", grid[i][0], grid[i][1], grid[i][2]);
}

/**
 * topple - Apply one simultaneous round, losing grains over the edges
 * @grid: Current pile, updated in place
 *
 * Return: 1 if any cell toppled, otherwise 0
 */
static int topple(int grid[3][3])
{
	int i, j, unstable[3][3], changed = 0;

	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
		{
			unstable[i][j] = grid[i][j] >= 4;
			changed |= unstable[i][j];
		}
	if (!changed)
		return (0);
	print_pile(grid);
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
		{
			if (!unstable[i][j])
				continue;
			grid[i][j] -= 4;
			if (i > 0)
				grid[i - 1][j]++;
			if (i < 2)
				grid[i + 1][j]++;
			if (j > 0)
				grid[i][j - 1]++;
			if (j < 2)
				grid[i][j + 1]++;
		}
	return (1);
}

/**
 * sandpiles_sum - Add two stable 3 by 3 sandpiles and stabilize the sum
 * @grid1: Left operand, replaced with the stable result
 * @grid2: Right operand
 */
void sandpiles_sum(int grid1[3][3], int grid2[3][3])
{
	int i, j;

	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			grid1[i][j] += grid2[i][j];
	while (topple(grid1))
		;
}
