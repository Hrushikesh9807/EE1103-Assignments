// required libraries are stdio.h and math.h
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    // setting the seed to the given value
    srand(1122022); // date of the lab session

    // initialising the required variables
    double error, pi, madhava_error;

    // max variable defines the upper limit of number of guesses. 10^max is maximum number of guesses
    int max = 8;

    printf("Number of guesses : Estimated pi :  Error   : Madhava_pi : Error in Madhava series\n");

    // loop increases number of sample points by factor of 10.
    for (int j=1; j <= max; j++) {

        // num = number of sample points
        double num = (int) pow(10, j);

        // inside variable will keep the track of points inside the required arc
        double inside = 0;

        // loop for getting a point on the xy plane between a unit square
        for (int n = (int)num; n > 0; n--) {

            // generating random x and y. (uniform distribution)
            double x = (double)rand() / RAND_MAX;
            double y = (double)rand() / RAND_MAX;

            // calculating distance of the point from the origin
            double dist = pow(x, 2) + pow(y, 2);

            // condition for the given point to be inside the arc
            if (dist <= 1.0) {

                // if the point is inside the inside count increases by 1
                inside++;
            }
        }

        // calculating pi from the area condition
        pi = (inside / num) * 4;

        // calculating absolute percentage error using pi value stored in math library in c
        error = fabs(pi-M_PI)/M_PI *100;

        // value required for a plot in the question.
//        double funct = (pi - M_PI)* sqrt(num);


        // calculating the value of pi from Madhava series
        double madhava_s=0;

        // for loop for the series
        // the maximum n is 10^max
        for (int k = 1; k <= (int) num; k++){

            madhava_s += ((double)1 / (2 * k - 1)) * pow(-1, k - 1) * 4;
        }

        // calculating the absolute percentage error with value of pi in math library
        double error_2 = 100 * fabs(madhava_s - M_PI) / M_PI;
        madhava_error = error_2;

        // printing the final output
        printf("    10^%d          :   %lf   : %lf :  %lf  : %lf\n", j, pi, error, madhava_s, error_2);
    }




    // printing the error value
    printf("\n");
    printf("Percentage Error of Madhava series: %0.10lf\n", madhava_error);
    printf("Percentage error in Monte-Carlo estimation: %lf", error);


    return 0;
}
