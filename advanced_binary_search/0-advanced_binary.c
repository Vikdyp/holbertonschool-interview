#include <stdio.h>
#include "search_algos.h"

/**
 * advanced_binary - Find the first occurrence of an integer recursively
 * @array: Ascending sequence to search
 * @size: Number of entries
 * @value: Target integer
 *
 * Return: Index of the first match, or -1 if absent
 */
int advanced_binary(int *array, size_t size, int value)
{
	size_t i, mid;
	int found;

	if (!array || !size)
		return (-1);
	printf("Searching in array: ");
	for (i = 0; i < size; i++)
		printf("%d%s", array[i], i + 1 == size ? "\n" : ", ");
	mid = (size - 1) / 2;
	if (array[mid] == value && (!mid || array[mid - 1] != value))
		return ((int)mid);
	if (size == 1)
		return (-1);
	if (array[mid] >= value)
		return (advanced_binary(array, mid + 1, value));
	found = advanced_binary(array + mid + 1, size - mid - 1, value);
	if (found == -1)
		return (-1);
	return ((int)(mid + 1 + found));
}
