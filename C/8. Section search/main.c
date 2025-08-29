#include <stdio.h>
#include <math.h>
#include "helper.c"
float r = (float)2 / (float)3; // section search with ratio 2/3

// Section search algorithm for calculating maximum
float section_search_max(float xl, float xu, float (*func)(float), float error_limit, float ratio){

    // initializing required variables
    float x1, x2, d, ea, xopt;

    // loop to calculate the optimum x value within error limits
    do
    {
        d = ratio * (xu - xl); // calculating d

        // defining 2 points in the interval xl and xu
        x1 = xl + d;
        x2 = xu - d;

        // redefining xl and xu according to the conditions
        if (func(x1) > func(x2))
        {
            xopt = x2;
            xl = x2;
        }
        else
        {
            xopt = x1;
            xu = x1;
        }

        // calculating the error
        ea = (1 - ratio) * fabsf((xu - xl) / xopt) * 100;
//        printf("\nx = %f",ea);
    }
    while(ea > error_limit); // error condition

    return xopt;
}

// Section search algorithm for calculating minimum
float section_search_min(float xl, float xu, float (*func)(float), float error_limit, float ratio){

    // initializing required variables
    float x1, x2, d, ea, xopt;

    // loop to calculate the optimum x value within error limits
    do
    {
        d = ratio * (xu - xl); // calculating d

        // defining 2 points in the interval xl and xu
        x1 = xl + d;
        x2 = xu - d;

        // redefining xl and xu according to the conditions
        if (func(x1) < func(x2))
        {
            xopt = x2;
            xl = x2;
        }
        else
        {
            xopt = x1;
            xu = x1;
        }

        // calculating the error
        ea = (1 - ratio) * fabsf((xu - xl) / xopt) * 100;
//        printf("\nx = %f",ea);
    }
    while(ea > error_limit); // error condition

    return xopt;
}

// Function for parabolic interpolation
float parabolic_interpolation(float x0, float x1, float x2,float (*f)(float), float error_limit, int iter)
{
    float ea, x3;

    do {
        x3 = (float)(f(x0) * (powf(x1, 2) - powf(x2, 2)) + f(x1) * (powf(x2, 2) - powf(x0, 2)) +
                    f(x2) * (powf(x0, 2) - powf(x1, 2))) /
                   (2 * (f(x0) * (x1 - x2) + f(x1) * (x2 - x0) + f(x2) * (x0 - x1)));

        x0=x1, x1=x2,x2=x3;


        ea = fabsf((x2 - x0) / x3) * 100;

        iter--;
//        printf("\nx = %f", ea);
    }
//    while(ea>error_limit);
    while(iter > 0);

    return x3;
}

// Function for newton's method
float newtons_method (float x0, double error, float (*f1) (float), float (*f2) (float)){

    float ea;

    // loop will only get executed until permissible error value is reached
    do{

        // xr_old is required to calculate the error
        float xr_old = x0;

        // redefining xr according to the formulae of Newton-Raphson method
        x0 = x0 - (f1(x0) / f2(x0));

        // calculating the error
        ea = fabs((xr_old - x0) / x0) * 100;
//        printf("\n%f", ea);

    }
    while (ea > error);
    return x0; // returning the estimated root
}


int main()
{
    float golden_ratio = 0.5 * (sqrtf(5) - 1); // golden ratio

////////////////////////////////////////////////////////////////////////////////////////////////////

    // Part 1
    // 13.6 (a)
    // Golden section search
    printf("\nGolden section search: ");
    float ans1 = section_search_max(-2, 4, func_1, 1, golden_ratio);
    printf("The maxima of function exists at x = %f.", ans1);
    printf("\n");
    printf("\n2/3 section search: ");
    float ans2 = section_search_max(-2, 4, func_1, 1, r);
    printf("The maxima of function exists at x = %f.", ans2);

    printf("\n");

    // 13.6 (b)
    printf("\nParabolic interpolation: ");
    float ans3 = parabolic_interpolation(1.75, 2, 2.5, func_1, 1, 4);
    printf("The maxima of function exists at x = %f.", ans3);
    printf("\n");
    // 13.6 (c)
    printf("\nNewton's method: ");
    float ans4 = newtons_method(3, 1, d1_func_1, d2_func_1);
    printf("The maxima of function exists at x = %f.", ans4);

////////////////////////////////////////////////////////////////////////////////////////////////////

//    //Part 2 (a)
//    //f(x) = sqrt(1 + x^2)
//    // Golden section search
//    printf("\nGolden Section search: ");
//    float ans5 = section_search_min(-2, 4, func_2, 1, golden_ratio);
//    printf("The minima of function exists at x = %f.", ans5);
//    printf("\n2/3 Section search: ");
//    float ans6 = section_search_min(-2, 4, func_2, 1, r);
//    printf("The minima of function exists at x = %f.", ans6);
//
//    // (b)
//    printf("\nParabolic interpolation: ");
//    float ans7 = parabolic_interpolation(-2, 1, 4, func_2, 1, 4);
//    printf("The minima of function exists at x = %f.", ans7);
//
//    printf("\n");
//
//    // 13.6 (c)
//    printf("\nNewton's method 0.9: ");
//    float ans8 = newtons_method(0.9, 1, d1_func_2, d2_func_2);
//    printf("The minima of function exists at x = %f.", ans8);
//    printf("\nNewton's method 1.1: ");
//    float ans9 = newtons_method(1.1, 1, d1_func_2, d2_func_2);
//    printf("The minima of function exists at x = %f.", ans9);

////////////////////////////////////////////////////////////////////////////////////////////////////

//    // f(x) = x^4
//    // Golden section search
//    printf("\nGolden Section search: " );
//    float ans10 = section_search_min(-2, 4, func_3, 1, golden_ratio);
//    printf("The minima of function exists at x = %f.", ans10);
//    printf("\n2/3 Section search: ");
//    float ans11 = section_search_min(-2, 4, func_3, 0.1, r);
//    printf("The minima of function exists at x = %f.", ans11);
//
//    // (b)
//    printf("\nParabolic interpolation: ");
//    float ans12 = parabolic_interpolation(-2, 1, 4, func_3, 1, 4);
//    printf("The minima of function exists at x = %f.", ans12);
//
//    // 13.6 (c)
//    printf("\nNewton's method 0.9: ");
//    float ans13 = newtons_method(0.9, 1, d1_func_3, d2_func_3);
//    printf("The minima of function exists at x = %f.", ans13);
//    printf("\nNewton's method 1.1: ");
//    float ans14 = newtons_method(1.1, 1, d1_func_3, d2_func_3);
//    printf("The minima of function exists at x = %f.", ans14);

////////////////////////////////////////////////////////////////////////////////////////////////////

//    // Part 3, 13.17
//    float x_max = section_search_max(0, 60, func_4, 1, golden_ratio);
//    float ans15 = printf("\nThe maximum height achieved at x=%f is %f", x_max, func_4(x_max));


return 0;
}
