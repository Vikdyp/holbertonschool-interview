#!/usr/bin/python3
"""Compute the amount of water held by a row of walls."""


def rain(walls):
    """Return the trapped volume, processing the lower boundary first."""
    left, right = 0, len(walls) - 1
    left_max = right_max = volume = 0
    while left <= right:
        if left_max <= right_max:
            left_max = max(left_max, walls[left])
            volume += left_max - walls[left]
            left += 1
        else:
            right_max = max(right_max, walls[right])
            volume += right_max - walls[right]
            right -= 1
    return volume
