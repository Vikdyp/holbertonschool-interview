# Advanced binary search

`advanced_binary` returns the first matching index in an ascending array.
A midpoint equal to the target is accepted only when no earlier equal
neighbor exists. Otherwise the left slice still contains the first match.

Each recursive call displays its slice. The search makes logarithmically
many comparisons and prints a total of O(n) entries across all levels.
