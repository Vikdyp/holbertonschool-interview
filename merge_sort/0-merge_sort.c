#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * merge_halves - Merge two sorted ranges using a copy of the left half
 * @array: Start of the adjacent ranges
 * @size: Combined length
 * @buffer: Scratch storage for the left half
 */
void merge_halves(int *array, size_t size, int *buffer)
{
	size_t mid = size / 2, left = 0, right = mid, out;

	printf("Merging...\n[left]: ");
	print_array(array, mid);
	printf("[right]: ");
	print_array(array + mid, size - mid);
	for (out = 0; out < mid; out++)
		buffer[out] = array[out];
	out = 0;
	while (left < mid)
	{
		if (right == size || buffer[left] <= array[right])
			array[out++] = buffer[left++];
		else
			array[out++] = array[right++];
	}
	printf("[Done]: ");
	print_array(array, size);
}

/**
 * split_sort - Recursively sort the left range before the right range
 * @array: Start of the current range
 * @size: Number of entries
 * @buffer: Scratch space shared by all recursive calls
 */
void split_sort(int *array, size_t size, int *buffer)
{
	size_t mid = size / 2;

	if (size < 2)
		return;
	split_sort(array, mid, buffer);
	split_sort(array + mid, size - mid, buffer);
	merge_halves(array, size, buffer);
}

/**
 * merge_sort - Sort integers in ascending order by top-down merging
 * @array: Array to sort
 * @size: Number of entries
 */
void merge_sort(int *array, size_t size)
{
	int *buffer;

	if (!array || size < 2 || size / 2 > (size_t)-1 / sizeof(*buffer))
		return;
	buffer = malloc((size / 2) * sizeof(*buffer));
	if (!buffer)
		return;
	split_sort(array, size, buffer);
	free(buffer);
}
