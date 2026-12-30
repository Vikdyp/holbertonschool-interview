#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_node - Allocate a new leaf with the given parent
 * @parent: Parent node, or NULL for a new root
 * @value: Value to store
 *
 * Return: The allocated node, or NULL on allocation failure
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	node = malloc(sizeof(*node));
	if (!node)
		return (NULL);
	node->n = value;
	node->parent = parent;
	node->left = NULL;
	node->right = NULL;
	return (node);
}
