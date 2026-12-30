#!/usr/bin/python3
"""Check whether the keys in a collection of boxes reach every box."""


def canUnlockAll(boxes):
    """Traverse reachable boxes from box zero without modifying their keys."""
    size = len(boxes)
    if size == 0:
        return True

    opened = bytearray(size)
    opened[0] = 1
    pending = [0]
    while pending:
        for key in boxes[pending.pop()]:
            if 0 <= key < size and not opened[key]:
                opened[key] = 1
                pending.append(key)
    return all(opened)
