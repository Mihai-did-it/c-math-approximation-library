#include "mathlib.h"

#include <stdio.h>
#include <stdlib.h>

static int iterations = 0;

double pi_viete() {

    double the_base = sqrt_newton(2);
    double my_pi = the_base / 2;

    while (absolute(2 - the_base)
           > EPSILON) { //conditional will be reached once EPSILON precision is reached

        the_base = sqrt_newton(2 + the_base);
        my_pi *= the_base / 2;

        iterations++; //increment iteration counter
    }

    return 2 / my_pi;
}

int pi_viete_factors() {
    return iterations; //returns the global var which tracks the number of iterations in pi_viete()
}
