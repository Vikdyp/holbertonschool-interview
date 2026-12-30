# Minimum Operations

`minOperations(n)` starts with one H and an empty clipboard. It returns
the fewest Copy All and Paste operations that produce exactly n copies.
Invalid targets and the original single character cost zero.

One copy followed by k - 1 pastes multiplies the current length by k at a
cost of k. Splitting a composite multiplier a × b into two blocks costs
a + b, which never exceeds a × b for integers a and b at least 2. Thus
the optimal cost is the sum of the prime factors counted with multiplicity.

For 12 characters the blocks cost 2 + 2 + 3 = 7 operations. The function
uses constant auxiliary space and at most O(√n) trial divisors.
