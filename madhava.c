#include "math.h"
#include "mathlib.h"

#include <stdio.h>

static int num_iters = 0;

double my_pow(double base, int exponent) {
    double found = 1;

    for (int i = 0; i < exponent;
         i++) { //simple formula for the pow() function since i cant use math.h
        found *= base;
    }

    return found; //pow func return
}

double pi_madhava() {

    double sum = 0.0;
    double term = 1.0; //set first to 1
    int n = 0;

    while (absolute(term) > EPSILON) { //conditional will be once epsilon precision is reached

        term = my_pow(-1, n) / (my_pow(3, n) * (3 + 2 * (n - 1))); //madhava formula

        sum += term; // sum incremented evry iteration until epsilon is reached

        n++;
        num_iters++;
    }

    return sqrt_newton(12) * sum;
}

int pi_madhava_terms() {
    return num_iters;
}
