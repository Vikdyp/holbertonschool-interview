#ifndef BINARY_TREES_H
#define BINARY_TREES_H

#include <stddef.h>

/**
 * struct binary_tree_s - Binary tree node
 * @n: Integer stored in the node
 * @parent: Parent, or NULL for the root
 * @left: Left child, if present
 * @right: Right child, if present
 */
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};

typedef struct binary_tree_s binary_tree_t;
typedef struct binary_tree_s heap_t;

void binary_tree_print(const binary_tree_t *tree);
size_t left_levels(const heap_t *tree);
heap_t *last_heap_node(heap_t *tree);
void restore_heap(heap_t *tree);
int heap_extract(heap_t **root);

#endif /* BINARY_TREES_H */
