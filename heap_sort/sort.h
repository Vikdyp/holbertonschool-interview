#ifndef SORT_H
#define SORT_H

#include <stddef.h>

void print_array(const int *array, size_t size);
void swap_entries(int *array, size_t size, size_t a, size_t b);
void sift_down(int *array, size_t size, size_t root, size_t count);
void heap_sort(int *array, size_t size);

#endif
