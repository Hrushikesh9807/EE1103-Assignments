/* Figure 1 shows a uniform beam subject to a linearly increasing distributed load. The equation for the resulting
   elastic curve is given below. Use bisection to determine the point of maximum deflection (that is,
   the value of x where dy/dx = 0). Then substitute this value into eqn to determine the value of the maximum deflection.
   Use the following parameter values in your computation:
   L = 600 cm,
   E = 50,000 kN/cm2,
   I = 30,000 cm4,
   w0 = 2.5 kN/cm.
*/

#include <stdio.h>
#include <math.h>

// initializing all variables in 'double' data type.
// calculating the function.
double funct_math(double x){
    double y;
    double num = 120;
    double w0 = 2.50; // kN/cm
    double E = 50000; // kN/cm^2
    double I = 30000; // cm^4
    double L = 600; // cm

    y = (w0 / ( num * E * I * L)) * (-pow(x, 5) + (2*pow(L, 2)*pow(x, 3)) - (pow(L, 4)*x));
    return y;
}

// calculating the differential of the function
// differential function calculated manually
double funct_diff(double x){
    double y;
    double num = 120;
    double w0 = 2.5; // kN/cm
    double E = 50000; // kN/cm^2
    double I = 30000; // cm^4
    double L = 600; // cm

    y= (w0 / ( num * E * I * L)) * ((-5*pow(x, 4)) + (6*pow(L, 2)*pow(x, 2)) - pow(L, 4));
    return y;
}

// function for bisection
// this bisection function specifically contains upper functions so valid only for this question
double bisection(double xl, double xu, double error){

    int iter = 0; // variable for storing number of repetitions
    double xr = 0; // initially xr = 0
    double ea = 100; // initially ea defined to be 100 ea. Should always enter the loop.

    // error acceptability is the condition for while loop
    while (ea > error) {
        double xr_old = xr;

        xr = (xu + xl) / 2; // calculating new xr
        // uncomment the later line to print all xr values (estimated root values).
        // printf("%f\n", xr);

        // error can only be calculated if xr (denominator) is not equal to zero.
        if (xr != 0){
            ea = fabs((xr_old - xr)/xr) * 100;
            // printf("%f\n", ea);
        }

        // algorithm to alter the bounds of the bracket
        double test = funct_diff(xl) * funct_diff(xr);

        if (test < 0) {
            xu = xr; // reducing upper bound to xr
        }
        else if (test > 0) {
            xl = xr; // raising lower bound to xr
        }
        else {
            // if this runs then it means that f(xr) = 0, xr is the solution.
            ea = 0;
            // this xr value will get printed as next while loop wil not be initiated.
        }
        iter++;
        // increasing the count by 1
    }
    return xr; // returning the estimated root within given error acceptability
}

int main() {
    // xl and xu values chosen based on graph
    // the root seems to be present between 250 and 100 so xl = 250 and xu = 300.
    // setting acceptable error to 0.05%.

    // storing x value with maximum deflection in the variable 'max_defl'
    double max_defl = bisection(250, 350, 0.05);

    // printing the desired output of maximum deflection
    printf("The maximum deflection is %f, caused at x = %f ", fabs(funct_math(max_defl)), max_defl);

    return 0;
}
