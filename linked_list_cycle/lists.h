#ifndef LISTS_H
#define LISTS_H

#include <stdlib.h>

/**
 * struct listint_s - Node of a singly linked list of integers
 * @n: Value stored in this node
 * @next: Next node, or NULL at the end of the list
 */
typedef struct listint_s
{
	int n;
	struct listint_s *next;
} listint_t;

size_t print_listint(const listint_t *h);
listint_t *add_nodeint(listint_t **head, const int n);
void free_listint(listint_t *head);

int check_cycle(listint_t *list);

#endif /* LISTS_H */
