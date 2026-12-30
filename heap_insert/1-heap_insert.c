#include "binary_trees.h"

/**
 * is_perfect - Check whether a complete tree has a full last level
 * @tree: Root of a complete subtree
 *
 * Return: 1 if both extreme paths have the same length, otherwise 0
 */
static int is_perfect(const heap_t *tree)
{
	const heap_t *right = tree;

	while (right)
	{
		tree = tree->left;
		right = right->right;
	}
	return (tree == NULL);
}

/**
 * set_children - Attach two subtrees and repair their parent pointers
 * @node: New parent of the two subtrees
 * @left: Left subtree
 * @right: Right subtree
 */
static void set_children(heap_t *node, heap_t *left, heap_t *right)
{
	node->left = left;
	node->right = right;
	if (left)
		left->parent = node;
	if (right)
		right->parent = node;
}

/**
 * promote - Exchange a node and its parent without changing the heap shape
 * @root: Address of the root pointer
 * @node: Child to move up one level
 */
static void promote(heap_t **root, heap_t *node)
{
	heap_t *parent = node->parent, *grand = parent->parent;
	heap_t *left = parent->left, *right = parent->right;

	if (!grand)
		*root = node;
	else if (grand->left == parent)
		grand->left = node;
	else
		grand->right = node;
	node->parent = grand;
	set_children(parent, node->left, node->right);
	set_children(node, left == node ? parent : left,
		     right == node ? parent : right);
}

/**
 * heap_insert - Add a value to a complete max binary heap
 * @root: Address of the root pointer
 * @value: Integer to insert
 *
 * Return: The newly allocated node, or NULL on failure
 */
heap_t *heap_insert(heap_t **root, int value)
{
	heap_t *parent, *node;

	if (!root)
		return (NULL);
	parent = *root;
	while (parent && parent->right)
	{
		if (is_perfect(parent) || !is_perfect(parent->left))
			parent = parent->left;
		else
			parent = parent->right;
	}
	node = binary_tree_node(parent, value);
	if (!node)
		return (NULL);
	if (!parent)
		*root = node;
	else if (!parent->left)
		parent->left = node;
	else
		parent->right = node;
	while (node->parent && node->n > node->parent->n)
		promote(root, node);
	return (node);
}
