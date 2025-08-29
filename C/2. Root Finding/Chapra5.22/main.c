/*
   Many fields of engineering require accurate population estimates. For example, transportation engineers might find it
   necessary to determine separately the population growth trends of a city and adjacent suburb. The population of the
   urban area is declining with time according to the given equation 1. While the suburban population is growing as in eqn 2.
   where Pu_max, ku , Ps_max, P0, and ks are empirically derived parameters.
   Determine the time and corresponding values of Pu(t) and Ps(t) when the suburbs are 20% larger than the city.
   The parameter values are
   Pu_max = 75,000 people,
   ku = 0.045/yr,
   Pu_min = 100,000 people
   Ps_max = 300,000 people,
   P0 = 10,000 people,
   ks = 0.08/yr.
   To obtain your solutions, use false position methods.
*/

#include <stdio.h>
#include <math.h>

double popltn_urbn(double t){
    double pu_max = 75000;
    double ku = 0.045;
    double pu_min = 100000;

    double population_urban;
    population_urban = (pu_max * exp(-(ku*t))) + pu_min;
    return population_urban;
}

double popltn_sub_urbn(double t){
    double ps_max = 300000;
    double p0 = 10000;
    double ks = 0.08;

    double population_sub_urban;
    population_sub_urban = ps_max / (1 + (((ps_max/p0) - 1)*exp(-ks*t)));
    return population_sub_urban;
}

double funct_final(double t){
    double funct = popltn_sub_urbn(t) - ((1.2) * popltn_urbn(t));
    return funct;
}

double false_position(double xl, double xu, double error){
    int iter = 0;
    double xr = 10;
    double ea = 100;

    // error acceptability is the condition for while loop
    while (ea > error) {

        double xr_old = xr;

        xr = xu - (funct_final(xu) * ((xl - xu) / (funct_final(xl) - funct_final(xu)))); // calculating new xr

        // uncomment the later line to print all xr values (estimated root values).
        // printf("%f\n", xr);

        // error can only be calculated if xr (denominator) is not equal to zero.
        if (xr != 0){
            ea = fabs((xr_old - xr)/xr) * 100;
            // printf("%f\n", ea);
        }

        // algorithm to alter the bounds of the bracket
        double test = funct_final(xl) * funct_final(xr);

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

    double root = false_position(30, 60, 0.05);
    printf("After %f years the population of sub-urban area will exceed that of the city by 20%%.\n", root);

    printf("\n");
    printf("At that time the city population will be %ld and the sub-urban population will be %ld.", lround(popltn_urbn(root)),
           lround(popltn_sub_urbn(root)));

    return 0;
}
