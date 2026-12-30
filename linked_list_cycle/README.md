# Linked list cycle

`check_cycle` uses Floyd's algorithm to detect repeated nodes in a singly
linked list. One pointer moves one link per step and the other moves two.
The fast pointer reaches the end of an acyclic list. Within a cycle, it
gains one position per step until the two pointers meet.

Only addresses are compared. Repeated values are harmless. The function
takes O(n) time and constant space without allocating or modifying nodes.
