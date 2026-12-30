# N queens

Run `./0-nqueens.py 8` to print the 92 solutions for an eight by eight board.
Each line contains one list of zero-based row and column pairs.

The search places a queen on each successive row. Three bit masks track
occupied columns and both sets of diagonals. Backtracking keeps only the
current path and prints each solution as soon as it is complete.
