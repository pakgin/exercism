#include "difference_of_squares.h"
#include <math.h>

unsigned int sum_of_squares(unsigned int number) {
    unsigned int sum = 0;
    for (unsigned int i = 1; i <= number; i++) {
        sum += (unsigned int)pow((double)i, 2.0);
    }
    return sum;
}

unsigned int square_of_sum(unsigned int number) {
    unsigned int sum = 0;
    for (unsigned int i = 1; i <= number; i++) {
        sum += i;
    }
    return (unsigned int)pow((double)sum, 2.0);
}

unsigned int difference_of_squares(unsigned int number) {
    return square_of_sum(number) - sum_of_squares(number);
}
