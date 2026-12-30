# Insert in sorted linked list

`insert_node` adds a value to an ascending singly linked list. The function
walks the links until it reaches the first value greater than or equal to the
new value. It then connects the new node at that position, including when
the new value belongs at the head or the list is empty.

The caller owns the returned node. A missing head pointer or allocation
failure returns `NULL` and leaves the list unchanged. The search takes O(n)
time and uses constant auxiliary space.
