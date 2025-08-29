#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    // setting seed value to zero
    srand(0);

    // calculating 1000 estimated pi values
    // calculating functional value required for
    for (int k = 0; k < 1000; k++) {
        double inside = 0; // counter for points inside the arc

//      varying sample size from 100 to 10000 to 1000000
//      double num = 100
//      double num = 10000
        double num = 1000000;

        // for loop to estimate the value of pi with number of samples equal to pi
        for (int n = (int)num; n > 0; n--) {

            // x and y are uniform random variables denoting the co-ordinates of the dart simualtion
            double x = (double) rand() / RAND_MAX;
            double y = (double) rand() / RAND_MAX;

            // distance of the point from the origin
            double dist = pow(x, 2) + pow(y, 2);

            // condition for the point to be inside the arc
            if (dist <= 1.0) {
                inside++;
            }
        }

        // estimating pi
        double pi = (inside / num) * 4;
        // double error = fabs(pi-M_PI)/M_PI *100;

        // calculating functional value required for
        double error = (pi - M_PI) * sqrt(num);
        printf("%lf\n", error);
    }
}