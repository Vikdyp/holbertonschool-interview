# Rotate 2D matrix

`rotate_2d_matrix(matrix)` turns a square matrix 90 degrees clockwise in
place. Each row is reversed once all of its transpose swaps are complete.
Later swaps only touch lower rows. The matrix and its row objects retain
their identities, and the function returns `None`.

The operation takes O(n²) time and constant extra space.
