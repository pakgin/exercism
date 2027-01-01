#include "binary_search.h"
#include <stddef.h>

const int *binary_search(int value, const int *arr, size_t length) {
    size_t left = 0;
    size_t right = length;

    while (left < right) {
        size_t mid = (left + right) / 2;
        if (arr[mid] == value) {
            return &arr[mid];
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }

    return NULL;
}
