#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

// function to print the 2D array in the proper format. Passing pointer to a 2D array, number of rows and columns
// the coefficients of variables are printed in a single row
void print_array_2D(int rows, int cols, double array[][cols]) {

    int i, j;

    for (i = 0; i < cols; i++) {
        printf("\n");
        for (j = 0; j < rows; j++) {
            printf("%lf ", array[j][i]);
        }
    }
}


// dy/dx function for problem 1
double func_Q1(double x, double y){
    double f = y*pow(x,3) - 1.5*y;
    return f;
}


// dy/dx function for problem 2
double func_Q2(double x, double y){
    double f = -100000*y + 99999* exp(-x);
    return f;
}


// a c function to execute Euler's method onto the given differential equation.
void explicit_euler(double step, int n, double (*func)(double, double), double coord[][n+1]){
    for(int i=1; i<=n; i++){
        coord[0][i] = coord[0][i-1] + step;
        coord[1][i] = coord[1][i-1] + (func(coord[0][i-1], coord[1][i-1]) * step);
    }
}


// a c function to execute Heunn's method onto the given differential equation.
void Heunn_without_iteration(double step, int n, double (*func)(double, double), double coord[][n+1]){
    for(int i=1; i<=n; i++){
        coord[0][i] = coord[0][i-1] + step;
        coord[1][i] = coord[1][i-1] + (func(coord[0][i-1], coord[1][i-1])  * step);
    }

    for(int i=1; i<=n; i++){
        coord[1][i] = coord[1][i-1] + (func(coord[0][i-1], coord[1][i-1]) + func(coord[0][i], coord[1][i]))*(step/2);
    }
}


// a c function to execute Midpoint method onto the given differential equation.
void Midpoint_method(double step, int n, double (*func)(double, double), double coord[][n+1]){
    for(int i=1; i<=n; i++){
        coord[0][i] = coord[0][i-1] + step;
        coord[1][i] = coord[1][i-1] + (func(coord[0][i-1], coord[1][i-1])  * (step/2));
    }

    for(int i=1; i<=n; i++){
        coord[1][i] = coord[1][i-1] + func(coord[0][i], coord[1][i])*(step);
    }
}


// a c function to execute 4th order Runge_Kutta method onto the given differential equation.
void Runge_Kutta_method(double step, int n, double (*func)(double, double), double coord[][n+1]){
    double k1,k2,k3,k4;

    for(int i=1; i<=(int)n; i++){
        coord[0][i] = coord[0][i-1] + step;

        k1 = func(coord[0][i-1], coord[1][i-1]);
        k2 = func(coord[0][i-1] + (step)/2, coord[1][i-1] + (k1*step)/2);
        k3 = func(coord[0][i-1] + (step)/2, coord[1][i-1] + (k2*step)/2);
        k4 = func(coord[0][i-1] + step, coord[1][i-1] + k3*step);

        coord[1][i] = coord[1][i-1] + (k1 + 2*k2 + 2*k3 + k4)*(step/6);
    }

}


// a c function to implement the implicit Euler's method on problem 2.
// This function is specific as it does not a function as a parameter.
void implicit_eulerQ2(double step, int n, double coord[][n+1]){
    for(int i=1; i<=n; i++){
        coord[0][i] = coord[0][i-1] + step;
        coord[1][i] = (coord[1][i-1] + 99999*exp(-coord[0][i])*step) / (1 + 100000*step);
    }


}


int main() {
    // starting the clock
    clock_t begin = clock();

    // xl is lower limit of x and xu is the upper limit of x.
    double xl = 0, xu = 2;

    // 3 values for step as required in problem 1, also use the same for implicit euler question in problem 2
//    float step = 0.1;
//    float step = 0.25;
//    float step = 0.5;

// value of step for explicit euler question in problem 2
    double step = 1 / pow(10, 5);

    // n defines number of points we are going to calculate
    int n = round((xu - xl)/step);

    // forming a 2D array to store x and y values of the coordinates
    double coord[2][(int)n+1];

    // setting the given condition
    coord[0][0] = xl;
//    coord[1][0] = 1; // for problem 1
    coord[1][0] = 0; // for problem 2

// all the 4 methods operated on problem 1. (uncomment them one by one, only onw should be uncommented at a time)
//    explicit_euler(step, n, func_Q1, coord);
//    Heunn_without_iteration(step, n, func_Q1, coord);
//    Midpoint_method(step, n, func_Q1, coord);
//    Runge_Kutta_method(step, n, func_Q1, coord);


// execution of 2 methods required in problem 2
    explicit_euler(step, n, func_Q2, coord);
//    implicit_eulerQ2(step, n, coord);

// printing the a and y coordinates of points
    // print_array_2D(2, (int)n+1,coord);


// to be used in case of explicit user in problem number 2 to generate a .txt file.
// as the sheer number of points is too big
    FILE *fpt;

    fpt = fopen("Explicit_Euler_Q2.txt", "w+");
    int j;
    for (j = 0; j < n+1; j++)
    {
        fprintf(fpt,"%lf %lf\n", coord[0][j], coord[1][j]);
    }
    fclose(fpt);

// stopping the clock
    clock_t end = clock();

    // printing the time required
    float time_spent = (float)(end - begin) / CLOCKS_PER_SEC;
    printf("\nTime required = %f", time_spent);
}