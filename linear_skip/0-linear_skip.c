#include "search.h"

/**
 * linear_skip - Search a sorted list using its express lane
 * @list: First node of the list
 * @value: Integer to find
 *
 * Return: The first matching node, or NULL if absent
 */
skiplist_t *linear_skip(skiplist_t *list, int value)
{
	skiplist_t *end;

	if (!list)
		return (NULL);
	while (list->express)
	{
		end = list->express;
		printf("Value checked at index [%lu] = [%d]\n",
		       (unsigned long)end->index, end->n);
		if (end->n >= value)
			break;
		list = end;
	}
	if (!list->express)
	{
		end = list;
		while (end->next)
			end = end->next;
	}
	printf("Value found between indexes [%lu] and [%lu]\n",
	       (unsigned long)list->index, (unsigned long)end->index);
	while (list)
	{
		printf("Value checked at index [%lu] = [%d]\n",
		       (unsigned long)list->index, list->n);
		if (list->n == value)
			return (list);
		if (list == end || list->n > value)
			break;
		list = list->next;
	}
	return (NULL);
}
