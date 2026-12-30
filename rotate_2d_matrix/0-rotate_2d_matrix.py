#!/usr/bin/python3
"""Rotate a square matrix without allocating a second matrix."""


def rotate_2d_matrix(matrix):
    """Transpose the matrix in place, then reverse each transposed row."""
    size = len(matrix)
    for i, row in enumerate(matrix):
        for j in range(i + 1, size):
            row[j], matrix[j][i] = matrix[j][i], row[j]
        row.reverse()
