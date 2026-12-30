# Merge sort

`merge_sort` recursively processes the shorter or equal left half before
the right. One buffer holds a copy of the left half during each merge.
The output cannot reach an unread right-hand element while the buffer
still contains values. Taking from the left on ties keeps the sort stable.

The sort uses O(n log n) time and O(n) auxiliary space. The caller supplies
`print_array` for the trace. If the single allocation fails, the input
remains unchanged.
