# Heap sort

`heap_sort` builds a max heap from the last parent up to the root, then
moves each maximum into the sorted suffix. Iterative sift-down requires
constant extra space. The caller supplies `print_array` to display the
full array after each swap.

`0-O` gives the usual best, average, and worst time bounds for sorting
distinct keys, excluding the cost of printing the trace.
