# Linear search in a skip list

`linear_skip` uses express links to bound the candidate interval. It stops
at the first express value greater than or equal to the target and searches
from the preceding node on that lane. This preserves the first occurrence
even when equal values span a jump. Each comparison is printed.

With express links spaced by the square root of the list length, the search
takes O(sqrt(n)) time and constant extra space.
