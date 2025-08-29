// math.h and stdlib.h are required libraries

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    // setting seed to 0
    srand(0);

    // variables to calculate erf1 and erf 2
    double erf1 = 0;
    double erf2 = 0;

    // setting max function to different values for getting samples and printing them
//    double max = 100;
//    double max = 1000;
    double max = 10000;
//    double max = 10;

    // loop to generate random variables and calculating erf values
    for (int i=0; i < max; i++)
    {
        // u1 and u2 are uniform random variables in [0, 1)
        double u1 = (double)rand()/ (double )RAND_MAX;
        double u2 = (double)rand()/(double )RAND_MAX;

        // E is exponential random variable.
        double E = -2 * log(u1);

        // x is gaussian random variable
        double x = sqrt(E) * cos(2*M_PI*u2);

        // uncomment the nex line to print each x value
//        printf("%lf\n", x);

        // condition for Erf(1)
        if (x <= 1){
            erf1++;
        }

        // condition for Erf(2)
        if (x <= 2){
            erf2++;
        }
    }

    // calculating the final Erf value and giving the output
    printf("Erf(1): %lf\n", erf1/max);
    printf("Erf(2): %lf\n", erf2/max);

    return 0;
}
