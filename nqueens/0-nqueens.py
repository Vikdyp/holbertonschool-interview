#!/usr/bin/python3
"""Print every solution of the N queens puzzle."""

import sys


def solve(size):
    """Place one queen per row, tracking attacked positions with bit masks."""
    board = (1 << size) - 1
    queens = []

    def search(columns, left, right):
        """Try each safe column in the next row and undo the placement."""
        if columns == board:
            print(queens)
            return
        free = board & ~(columns | left | right)
        while free:
            bit = free & -free
            free ^= bit
            queens.append([len(queens), bit.bit_length() - 1])
            search(columns | bit, (left | bit) << 1, (right | bit) >> 1)
            queens.pop()

    search(0, 0, 0)


def main(args):
    """Validate the board size and return the process exit status."""
    if len(args) != 1:
        print("Usage: nqueens N")
        return 1
    try:
        size = int(args[0])
    except ValueError:
        print("N must be a number")
        return 1
    if size < 4:
        print("N must be at least 4")
        return 1
    solve(size)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
