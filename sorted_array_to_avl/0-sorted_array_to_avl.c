#include <stdlib.h>
#include "binary_trees.h"

/**
 * free_avl_subtree - Release all nodes in a subtree
 * @tree: Root of a complete or partially constructed subtree
 */
void free_avl_subtree(avl_t *tree)
{
	if (!tree)
		return;
	free_avl_subtree(tree->left);
	free_avl_subtree(tree->right);
	free(tree);
}

/**
 * sorted_array_to_avl - Build a balanced tree from consecutive sorted slices
 * @array: Ascending sequence of distinct values
 * @size: Number of entries in the sequence
 *
 * Return: Root of the tree, or NULL for empty input or allocation failure
 */
avl_t *sorted_array_to_avl(int *array, size_t size)
{
	avl_t *root;
	size_t mid, right_size;

	if (!array || !size)
		return (NULL);
	root = malloc(sizeof(*root));
	if (!root)
		return (NULL);
	mid = (size - 1) / 2;
	right_size = size - mid - 1;
	root->n = array[mid];
	root->parent = NULL;
	root->left = sorted_array_to_avl(array, mid);
	if (mid && !root->left)
	{
		free(root);
		return (NULL);
	}
	if (root->left)
		root->left->parent = root;
	root->right = sorted_array_to_avl(array + mid + 1, right_size);
	if (right_size && !root->right)
	{
		free_avl_subtree(root);
		return (NULL);
	}
	if (root->right)
		root->right->parent = root;
	return (root);
}
