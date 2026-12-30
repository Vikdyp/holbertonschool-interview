# Heap insertion

`binary_tree_node` allocates an unattached leaf. `heap_insert` adds a new
node to a complete max heap and returns its address, even when it rises to
the root.

A complete tree has a full last level when its leftmost and rightmost paths
have equal lengths. The next node belongs on the left when the whole tree
is full or when the left subtree still has room. Otherwise it belongs on
the right. After insertion, exchanging the new node with smaller parents
restores heap order without changing any existing node's value.

Finding the position takes O(log² n) time, and promotion takes O(log n).
Both use constant auxiliary space.
