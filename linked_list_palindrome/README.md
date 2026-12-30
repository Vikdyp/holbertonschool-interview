# Linked list palindrome

`is_palindrome` compares the integer values of a singly linked list from
both ends. The empty list and a single node are palindromes.

A slow and a fast pointer find the midpoint. The function reverses the second
half in place, compares both halves, and restores the original links even
when a mismatch occurs. It runs in O(n) time and O(1) auxiliary space.
