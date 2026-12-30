#!/usr/bin/python3
"""Find the minimum number of coins for an exact amount."""


def common_factor(values):
    """Return the greatest common divisor of the denominations."""
    divisor = 0
    for coin in values:
        while coin:
            divisor, coin = coin, divisor % coin
    return divisor


def makeChange(coins, total):
    """Try decreasing counts of the largest coin until no gain is possible."""
    if total <= 0:
        return 0
    values = sorted(set(coin for coin in coins if coin <= total))
    if not values:
        return -1
    divisor = common_factor(values)
    if total % divisor:
        return -1
    total //= divisor
    values = [coin // divisor for coin in values]
    largest = values.pop()
    count, rest = divmod(total, largest)
    if not rest:
        return count
    second = values[-1]

    # A greedy result is an upper bound, even when it is not optimal.
    best, left = count, rest
    for coin in reversed(values):
        used, left = divmod(left, coin)
        best += used
    if left:
        best = total + 1

    minimum = [0]
    while count >= 0:
        # Replacing a largest coin cannot lower this bound.
        bound = count + (rest + second - 1) // second
        if bound >= best:
            break
        if rest % second == 0:
            return bound
        if len(values) > 1:
            for amount in range(len(minimum), rest + 1):
                cost = total + 1
                for coin in values:
                    if coin > amount:
                        break
                    cost = min(cost, minimum[amount - coin] + 1)
                minimum.append(cost)
            best = min(best, count + minimum[rest])
        rest += largest
        count -= 1
    return best if best <= total else -1
