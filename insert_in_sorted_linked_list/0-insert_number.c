#include <stdlib.h>
#include "lists.h"

/**
 * insert_node - Insert an integer in a list sorted in ascending order
 * @head: Address of the first link in the list
 * @number: Integer to insert
 *
 * Return: The new node, or NULL on invalid input or allocation failure
 */
listint_t *insert_node(listint_t **head, int number)
{
	listint_t *node;

	if (head == NULL)
		return (NULL);
	while (*head != NULL && (*head)->n < number)
		head = &(*head)->next;

	node = malloc(sizeof(*node));
	if (node == NULL)
		return (NULL);
	node->n = number;
	node->next = *head;
	*head = node;
	return (node);
}
