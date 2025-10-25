#include "mathlib.h"

#include <stdio.h>
#include <stdlib.h>

static int iterations = 0; //global static variabke to track the number of iterations

double sqrt_newton(double x) {
    double initial = x;
    while (absolute(initial * initial - x) > EPSILON) { //formula for sqrt executed below
        initial = (initial + x / initial) / 2;

        iterations++;
    }
    return initial;
}

int sqrt_newton_iters() {
    return iterations;
}
