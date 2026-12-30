# Lockboxes

`0-lockboxes.py` exports `canUnlockAll(boxes)`. Each list contains the keys
stored in that box. Starting at box 0, the function follows valid keys and
returns whether every box is reachable.

A stack holds the boxes still to inspect. Marking a box when it is first
added prevents duplicate keys and cycles from growing the stack. Keys outside
the collection are ignored. The input lists remain unchanged.

For n boxes and k keys, traversal takes O(n + k) time and O(n) extra space.
