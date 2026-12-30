# Find the loop

`find_listint_loop` detects a cycle with two pointers moving at different
speeds. After a collision, it resets one pointer to the head and advances
both at the same speed. Their next meeting point is the cycle entry.

The function compares node addresses, leaves every link intact, and takes
linear time and constant space. An acyclic list yields `NULL`.
