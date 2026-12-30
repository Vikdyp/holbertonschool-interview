#include "sort.h"

/**
 * swap_entries - Exchange two entries and display the complete array
 * @array: Array being sorted
 * @size: Total number of entries
 * @a: First index
 * @b: Second index
 */
void swap_entries(int *array, size_t size, size_t a, size_t b)
{
	int temp = array[a];

	array[a] = array[b];
	array[b] = temp;
	print_array(array, size);
}

/**
 * sift_down - Restore max-heap order below a node
 * @array: Array containing the heap
 * @size: Full array length for printing
 * @root: Index of the node to move down
 * @count: Number of entries still in the heap
 */
void sift_down(int *array, size_t size, size_t root, size_t count)
{
	size_t child;

	while (root < count / 2)
	{
		child = root * 2 + 1;
		if (child + 1 < count && array[child + 1] > array[child])
			child++;
		if (array[root] >= array[child])
			break;
		swap_entries(array, size, root, child);
		root = child;
	}
}

/**
 * heap_sort - Sort integers in ascending order using an in-place max heap
 * @array: Array to sort
 * @size: Number of entries
 */
void heap_sort(int *array, size_t size)
{
	size_t i;

	if (!array || size < 2)
		return;
	for (i = size / 2; i > 0; i--)
		sift_down(array, size, i - 1, size);
	for (i = size - 1; i > 0; i--)
	{
		swap_entries(array, size, 0, i);
		sift_down(array, size, 0, i);
	}
}
