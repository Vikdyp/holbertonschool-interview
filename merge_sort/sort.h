#ifndef SORT_H
#define SORT_H

#include <stddef.h>

void print_array(const int *array, size_t size);
void merge_halves(int *array, size_t size, int *buffer);
void split_sort(int *array, size_t size, int *buffer);
void merge_sort(int *array, size_t size);

#endif
