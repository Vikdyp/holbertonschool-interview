#include "lists.h"

/**
 * check_cycle - Detect a cycle without changing a singly linked list
 * @list: First node to inspect
 *
 * Return: 1 if a node is reachable from itself, otherwise 0
 */
int check_cycle(listint_t *list)
{
	listint_t *slow = list, *fast = list;

	while (fast && fast->next)
	{
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast)
			return (1);
	}
	return (0);
}
