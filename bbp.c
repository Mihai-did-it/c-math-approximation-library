#include "mathlib.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static int iter_count
    = 0; //this is creating a global static variable so that I can track the iterations in pi_bbp

double pi_bbp() { //function calculating pi with the bbp formula
    long double my_pi
        = 0.0,
        previ_pi
        = 2; // i needed to initialize previ pi to a val higher than my_pi because it wouldnt enter the loop otherwise

    int k
        = 0; //this variable will be incremented and act as the next term var. same k as the formula

    double my_val = 1; //will be the total for calculating formula

    double t_1 = 1; //starts at 1, updated every iteration

    // Loop until the difference between pi and prev_pi is smaller than EPSILON. Allows for specified precision

    while (absolute(my_pi - previ_pi) > EPSILON) {
        previ_pi = my_pi; //updates "prev" term

        // BBP formula for pi below
        double t_2
            = (4.0 / (8 * k + 1)) - (2.0 / (8 * k + 4)) - (1.0 / (8 * k + 5)) - (1.0 / (8 * k + 6));
        my_val = t_1 * t_2; //multiply the two sections of formula to complete it
        my_pi += my_val; //my_pi updated
        k++; //increment term#

        // Divide t_1 by 16 to prepare it for the next iteration
        t_1 /= 16.0;

        // Increment the term count static intso that it will be returned in pi_bbp_terms()
        iter_count++;
    }
    return my_pi; //returns pi estimate once epsilon precision reached
}

int pi_bbp_terms() {
    return iter_count; //returns # of iters from the main func
}
