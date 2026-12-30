#include "lists.h"

/**
 * reverse_list - Reverse a chain of nodes in place
 * @node: First node of the chain
 *
 * Return: New first node of the chain
 */
static listint_t *reverse_list(listint_t *node)
{
	listint_t *prev = NULL, *next;

	while (node)
	{
		next = node->next;
		node->next = prev;
		prev = node;
		node = next;
	}
	return (prev);
}

/**
 * is_palindrome - Compare both halves of a list and restore its links
 * @head: Address of the first node pointer
 *
 * Return: 1 for a palindrome or an empty list, otherwise 0
 */
int is_palindrome(listint_t **head)
{
	listint_t *middle, *fast, *left, *right;
	int equal = 1;

	if (!head || !*head)
		return (1);
	middle = fast = *head;
	while (fast->next && fast->next->next)
	{
		middle = middle->next;
		fast = fast->next->next;
	}
	middle->next = reverse_list(middle->next);
	left = *head;
	right = middle->next;
	while (right)
	{
		if (left->n != right->n)
		{
			equal = 0;
			break;
		}
		left = left->next;
		right = right->next;
	}
	middle->next = reverse_list(middle->next);
	return (equal);
}
