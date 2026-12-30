# Palindrome integer

`is_palindrome` compares the leading and trailing decimal digits and removes
each matching pair. The place value tracks the width even when the remaining
digits start with zeros. The function uses constant space and never needs to
store a reversed number that might exceed the range of `unsigned long`.
