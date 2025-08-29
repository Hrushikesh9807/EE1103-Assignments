#include <stdio.h>
#include <stdlib.h>
//#include "helper.c"

int main()
{
//
//    int degree = 3;            ;
//    float array_x[] = {3.39, 7.83, 11.83, 15.66};
//    float array_y[] = {12.62, 12.14, 17.13, 13.43};


//    int degree = 4;      //
//    float array_x[] = {4.15, 7.83, 10.06, 13.95, 17.21};
//    float array_y[] = {9.89, 12.14, 16.75, 16.58, 12.58};


//    int degree = 5;
//    float array_x[] = {4.15, 7.83, 10.06, 13.95, 15.66, 17.76};
//    float array_y[] = {9.89, 12.14, 16.75, 16.58, 13.43, 13.89};


    int degree = 6;            ;
    float array_x[] = {3.65, 5.93, 8.43, 11.43, 14.88, 16.93, 17.7};
    float array_y[] = {11.69, 9.74, 13.89, 17.15, 14.87, 12.37, 14.42};


    float **array;
    array = malloc(degree * sizeof *array);
    for (int i = 0; i < degree; i++) {
        array[i] = malloc(degree * sizeof *array[i]);
    }

    for(int i=0; i<degree; i++){
        for(int j=0; j<degree; j++){
            array[i][j] = 0;
        }
    }

    for(int i=0; i<degree; i++){
        array[0][i] = (array_y[i+1]-array_y[i])/(array_x[i+1]-array_x[i]);
    }

    for(int i=1; i<degree; i++){
        for(int j=degree-1; j>=i; j--){
            array[i][j] = (array[i-1][j]-array[i-1][j-1])/(array_x[j+1] - array_x[(j+1)-(i+1)]);
        }
    }

//    print_array_2D(array, degree, degree);

    for(int i=0; i<degree; i++){
        printf("b%d = %f\n",i, array[i][i]);
    }

//    float x=17.76;
//    float fx=array_y[0];
//    for(int i=0; i<degree; i++){
//        float sum=array[i][i];
//        for(int j=i; j>=0; j--){
//            sum *= (x-array_x[j]);
//        }
//    fx += sum;
//    }
//
//    printf("\nf(%f) = %f", x, fx);
    return 0;
}
