#include "lists.h"

/**
 * find_listint_loop - Locate the entry of a cycle in a singly linked list
 * @head: First node of the list
 *
 * Return: The first node in the loop, or NULL if the list has no cycle
 */
listint_t *find_listint_loop(listint_t *head)
{
	listint_t *slow = head, *fast = head;

	while (fast && fast->next)
	{
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast)
		{
			slow = head;
			while (slow != fast)
			{
				slow = slow->next;
				fast = fast->next;
			}
			return (slow);
		}
	}
	return (NULL);
}
