#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define PI "M_PI"
#include "mathlib.h"

#define OPTIONS "aebmrvnsh" //all of the options for command line

int main(int argc, char **argv) {

    int opt = 0;

    //Below are just flags to track which options have been selected through the command line
    int e_flag = 0;
    int b_flag = 0;
    int m_flag = 0;
    int r_flag = 0;
    int v_flag = 0;
    int n_flag = 0;
    int s_flag = 0;
    //set them all to 0 because they need to start as "off"

    while ((opt = getopt(argc, argv, OPTIONS)) != -1) {

        switch (opt) { //cases go in here

        case 'a': //this is for running all tests. so i will change the flags to true aka:1  here

            e_flag = 1;
            b_flag = 1;
            m_flag = 1;
            r_flag = 1;
            v_flag = 1;
            n_flag = 1;
            s_flag = 1;

            break;

        case 'e': //e.c case

            e_flag = 1;
            break;

        case 'b': //bbp.c case
            b_flag = 1;
            break;

        case 'm': //madhava case
            m_flag = 1;
            break;

        case 'r': //euler case
            r_flag = 1;
            break;

        case 'v': //viete case
            v_flag = 1;
            break;

        case 'n': //newton case
            n_flag = 1;
            break;

        case 's': //this is the case that will print the # of terms
            s_flag = 1;
            break;

        case 'h': //help message case
            printf("%s",
                "SYNOPSIS\n   A test harness for the small numerical library.\nUSAGE\n   "
                "./mathlib-test.c [-aebmrvnsh]\nOPTIONS\n  -a   Runs all tests.\n  -e   Runs e "
                "test.\n  -b   Runs BBP pi test.\n  -m   Runs Madhava pi test.\n  -r   Runs Euler "
                "pi test.\n  -v   Runs Viete pi test.\n  -n   Runs Newton square root tests.\n  -s "
                "  Print verbose statistics.\n  -h   Display program synopsis and usage.\n");
            break;
        }
    }

    /////////////////////////////
    ///////////////////////////////
    //////////////////////////////

    if (e_flag == 1) {

        //below will set up variables so that it is ready for a print statement for the estimation, difference, and number of terms
        double my_e = e();
        int e_iters = e_terms();
        double e_difference = absolute(my_e - M_E);

        printf("%s%16.15lf%s%16.15lf%s%16.15lf\n", "e() = ", my_e, ", M_E = ", M_E,
            ", diff = ", e_difference);

        if (s_flag == 1) //if the s flag is on that means i need to print out the number of terms
            printf("%s %i\n", "e terms =", e_iters);
    }

    if (r_flag == 1) { //euler case

        //below will set up variables so that it is ready for a print statement for the estimation, difference, and number of terms

        double my_euler = pi_euler();
        int euler_iters = pi_euler_terms();
        double euler_difference = absolute(my_euler - M_PI);

        printf("%s%16.15lf%s%16.15lf%s%16.15lf\n", "pi_euler() = ", my_euler, ", M_PI = ", M_PI,
            ", diff = ", euler_difference);

        if (s_flag == 1) { //s flag signals to print out the # of terms

            printf("%s %d\n", "pi_euler() terms =", euler_iters);
        }
    }

    if (b_flag == 1) { //bbp case

        //below will set up variables so that it is ready for a print statement for the estimation, difference, and number of terms

        double my_b = pi_bbp();
        int b_iters = pi_bbp_terms();
        double b_difference = absolute(my_b - M_PI);

        printf("%s%16.15lf%s%16.15lf%s%16.15lf\n", "pi_bbp() = ", my_b, ", M_PI = ", M_PI,
            ", diff = ", b_difference);

        if (s_flag == 1) { //if the s flag is on then print # of terms

            printf("%s %i\n", "pi_bbp() terms =", b_iters);
        }
    }

    if (m_flag == 1) { //madhava case

        //below will set up variables so that it is ready for a print statement for the estimation, difference, and number of terms

        double my_madhava = pi_madhava();
        int madhava_iters = pi_madhava_terms();
        double madhava_difference = absolute(my_madhava - M_PI);

        printf("%s%16.15lf%s%16.15lf%s%16.15lf\n", "pi_madhava() = ", my_madhava, ", M_PI = ", M_PI,
            ", diff = ", madhava_difference);

        if (s_flag == 1) { // if s flag on, print out # of terms

            printf("%s %d\n", "pi_madhava() terms =", madhava_iters);
        }
    }

    if (v_flag == 1) { //viete case

        //below will set up variables so that it is ready for a print statement for the estimation, difference, and number of terms

        double my_viete = pi_viete();
        int viete_iters = pi_viete_factors();
        double viete_difference = absolute(my_viete - M_PI);

        printf("%s%16.15lf%s%16.15lf%s%16.15lf\n", "pi_viete() = ", my_viete, ", M_PI = ", M_PI,
            ", diff = ", viete_difference);

        if (s_flag == 1) { //if the s case is on then print out the number of iterations

            printf("%s %d\n", "pi_viete() terms =", viete_iters);
        }
    }

    if (n_flag == 1) { //newton case

        for (double k = 0; k <= 10; k += 0.1) {

            //below will set up variables so that it is ready for a print statement for the estimation, difference, and number of terms

            double my_newton = sqrt_newton(k);
            int newton_iters = sqrt_newton_iters();
            double newton_difference = absolute(my_newton - sqrt(k));

            printf("%s%7.6f%s%16.15lf%s%7.6f%s%16.15lf%s%16.15lf\n", "sqrt_newton(", k,
                ") = ", my_newton, ", sqrt(", k, ") = ", sqrt(k), ", diff = ", newton_difference);

            if (s_flag == 1) { // if this case is on then print out the # of terms in iterations

                printf("%s %d\n", "sqrt_newton() terms =", newton_iters);
            }
        }
    }

    return 0; //return 0 at the end as required.
}

//tester main func below

/*
int main()
{
   printf("%16.15lf\n", pi_madhava());


   printf("%d",pi_madhava_terms());
   //printf("%f",pi_bbp());
   return 0;
}
*/
