#include "mathlib.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static int terms = 0; //global static var can be used to track iterations

double pi_euler() {

    double my_sum = 0;

    for (
        int i = 1; /*conditional inside loop*/;
        i++) { //I had to put the conditional inside the loop because i defined term inside of the loop and it wouldnt enter unless i did that

        double term = 1.0 / (i * i); //following formula below
        my_sum += term;
        terms++;

        if (term < EPSILON) { //conditional to reach a certain precision
            break;
        }
    }

    return sqrt_newton(6 * my_sum); //formula and return
}

int pi_euler_terms() {
    return terms; //returns the global static var which was incremented
}
