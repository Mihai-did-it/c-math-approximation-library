#include "mathlib.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
//#define EPSILON 1e-14

static int term_count = 1; // Global variable to track number of terms calculated

double e() {

    double my_e = 1; // starts at 1

    int n = 1; // counter for factorial denominator
        //
    double term = 1; // needs to start at 1

    while (term > EPSILON) { //conditional epsilon
        term /= n++; // Calculate next term
        my_e += term; // Adds term to my_e
        term_count++; // Increment term count+1
    }
    return my_e; //return once epsilon conditional reached
}

int e_terms() {

    return term_count; // Return the number of iters in e()
}
