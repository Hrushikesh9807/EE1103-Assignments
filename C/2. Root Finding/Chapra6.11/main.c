/*
   Use the Newton-Raphson method to find the root of f (x) = (e^(−0.5x))*(4 − x) − 2. Employ initial guesses of
   (a) 2, (b) 6, and (c) 8. Explain your results.
*/

#include <stdio.h>

// importing math.h to get value of e
#include <math.h>


// defining a function fo calculate f(x) for given value of x.
double funct (double x){
    double val = (exp(-0.5 * x)*(4 - x)) - 2;
    return  val;
}

// manually calculated the variable
// function to find f'(x) for given x
double funct_diff(double x){
    double val = exp(-x/2) * ((x/2) - 3);
    return val;
}

// function for Newton-Raphson calculations
// we are passing in xr (the starting point) and permissible error value
// 'error' value should not be more than ea defined inside the function else the 'while' loop will not get executed.
double newton_raphson (double xr, double error){

    int iter = 0; // defining iter to calculate number of steps

    double ea = 100; // initially ea is defined to 100 only to get through while loop once. It can be defined to any value.

    // loop will only get executed until permissible error value is reached
    while (ea > error){

        // xr_old is required to calculate the error
        double xr_old = xr;

        // to print all values of xr uncomment the next line
        // printf("%f\n", xr);

        // redefining xr according to the formulae of Newton-Raphson method
        xr = xr - (funct(xr) / funct_diff(xr));
        printf("%f", funct_diff(xr));

        iter++; // increasing the iter by 1

        // calculating the error
        ea = fabs((xr_old - xr)/xr) * 100;
        printf("%f\n", ea);

    }
    return xr; // returning the estimated root
}

int main() {
      double root = newton_raphson(6, 0.05);
//    printf("The estimated root with initial input 2 is: %f\n", root);

     printf("The estimated root with initial input 6 is: %f\n", root);
//
//    double root2 = newton_raphson(8, 0.05);
//    printf("The estimated root with initial input 8 is: %f\n", root2);
//
//    printf("%f", funct_diff(8));
    return 0;
}
