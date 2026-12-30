# Heap extraction

`heap_extract` removes and frees the root of a complete max heap. It
detaches the last node in level order, promotes it, reconnects both
subtrees, and sifts the replacement value down.

Left-edge heights tell which subtree contains the last occupied position.
This takes O(log² n) time and constant extra space without a heap size
field. The operation allocates no new nodes.
