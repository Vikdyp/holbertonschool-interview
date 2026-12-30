#!/usr/bin/python3
"""Find the minimum cost of generating a string with Copy All and Paste."""


def minOperations(n):
    """Sum the costs of the smallest useful copy-and-paste blocks."""
    if not isinstance(n, int) or n < 2:
        return 0

    cost = 0
    factor = 2
    while factor * factor <= n:
        while n % factor == 0:
            cost += factor
            n //= factor
        factor += 1
    if n > 1:
        cost += n
    return cost
