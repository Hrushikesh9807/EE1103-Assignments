/* A mass balance for a pollutant in a well-mixed lake can be written as V * (dc/dt) = W − Qc − kV * √c.
   Given the parameter values:
   V = 1 × 10^6 m3,
   Q = 1 × 10^5 m3/yr,
   W = 1 × 10^6 g/yr
   k = 0.25 m^0.5/g^0.5/yr
   Use the modified secant method to solve for the steady-state concentration. Employ an initial guess of c = 4 g/m3
   and δ = 0.5. Perform three iterations and determine the percent relative error after the third iteration.
*/

#include <stdio.h>
#include <math.h>

double modified_secant(double x0, double error_lim){
    double v = 1 * pow(10, 6); // m3
    double q = 1 * pow(10, 5); // m3/yr
    double w = 1 * pow(10, 6); // g/yr
    double k = 0.25; // m^0.5 / g^0.5 / yr

    int iter = 0; // defining iter to calculate number of steps

    double ea = 100; // initially ea is defined to 100 only to get through while loop once. It can be defined to any value.

    // loop will only get executed until permissible error value is reached
    while (ea > error_lim){

        // xr_old is required to calculate the error
        double x0_old = x0;

        // to print all values of xr uncomment the next line
        // printf("%f\n", xr);

        // redefining xr according to the formulae of Newton-Raphson method
        x0 = (w - (k*v* sqrt(x0)))/q;


        printf("%f\n", x0);

        iter++; // increasing the iter by 1

        // calculating the error
        ea = fabs((x0_old - x0)/x0) * 100;
        // printf("%f\n", ea);

    }
    printf("%d", iter);
    return x0; // returning the estimated root
}

int main() {
    modified_secant(2, 0.000000005);
    // printf("%f g/m^3 is the steady-state concentration of the pollutant.\n", root);
    return 0;
}
