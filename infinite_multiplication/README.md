# Infinite multiplication

`mul` multiplies two nonempty decimal strings. The product is accumulated
in a buffer with one byte per decimal digit, using O(n + m) extra space and
O(n × m) time for operands of lengths n and m. The program accepts leading
zeros and prints one zero for a zero product.

Compile `0-mul.c` with the supplied `_putchar` implementation. Missing,
extra or malformed arguments print `Error` and exit with status 98.
