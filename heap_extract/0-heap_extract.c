#include <stdlib.h>
#include "binary_trees.h"

/**
 * left_levels - Count levels along the left edge of a subtree
 * @tree: Subtree to measure
 *
 * Return: Number of levels, or zero for an empty tree
 */
size_t left_levels(const heap_t *tree)
{
	size_t levels = 0;

	while (tree)
	{
		levels++;
		tree = tree->left;
	}
	return (levels);
}

/**
 * last_heap_node - Locate the rightmost leaf on the last occupied level
 * @tree: Root of a complete binary tree
 *
 * Return: Last node in level order, or NULL for an empty tree
 */
heap_t *last_heap_node(heap_t *tree)
{
	while (tree && tree->left)
	{
		if (left_levels(tree->left) == left_levels(tree->right))
			tree = tree->right;
		else
			tree = tree->left;
	}
	return (tree);
}

/**
 * restore_heap - Sift a replacement value down a max heap
 * @tree: Root of the heap
 */
void restore_heap(heap_t *tree)
{
	heap_t *child;
	int temp;

	while (tree && tree->left)
	{
		child = tree->left;
		if (tree->right && tree->right->n > child->n)
			child = tree->right;
		if (tree->n >= child->n)
			return;
		temp = tree->n;
		tree->n = child->n;
		child->n = temp;
		tree = child;
	}
}

/**
 * heap_extract - Free the root and promote the last node of a max heap
 * @root: Address of the root pointer
 *
 * Return: Extracted maximum, or zero if the heap is missing or empty
 */
int heap_extract(heap_t **root)
{
	heap_t *old, *last;
	int maximum;

	if (!root || !*root)
		return (0);
	old = *root;
	maximum = old->n;
	last = last_heap_node(old);
	if (last == old)
		*root = NULL;
	else
	{
		if (last->parent->right == last)
			last->parent->right = NULL;
		else
			last->parent->left = NULL;
		last->parent = NULL;
		last->left = old->left;
		last->right = old->right;
		if (last->left)
			last->left->parent = last;
		if (last->right)
			last->right->parent = last;
		*root = last;
		restore_heap(last);
	}
	free(old);
	return (maximum);
}
