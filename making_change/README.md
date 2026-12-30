# Making change

`makeChange(coins, total)` returns the minimum number of coins for an exact
amount. It rejects totals incompatible with the common divisor and uses a
greedy solution only as an upper bound. For example, 6 can be made with
two 3s even when coins of 1 and 4 are available.

For each possible number of largest coins, a reusable table solves the
remaining amount with smaller denominations. Removing one largest coin
increases that amount by more than any smaller coin can cover. Thus the
lower bound on the total coin count never decreases. The search stops
once the bound rules out an improvement.

For a normalized total T and k distinct values, the table uses at most
O(T) space and O(kT) time. Often only the initial remainder is needed.
