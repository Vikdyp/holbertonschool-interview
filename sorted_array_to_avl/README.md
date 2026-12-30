# Sorted array to AVL

The lower median of each sorted slice becomes the root of its subtree.
The two remaining slices differ in length by at most one, so construction
never requires rotations. Every child points back to its parent.

The conversion takes linear time and logarithmic recursion depth. If any
allocation fails, the partial tree is freed and the function returns
`NULL`. Call `free_avl_subtree` to release a successful result.
