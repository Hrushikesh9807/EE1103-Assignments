#include <stdio.h>
#include <math.h>

// function for x^(-x)
double dream(double x){
    return pow(x, -x);
}

// function giving summation of n^(-n) for integers
double sum(double lim){
    double answer = 0;
    double i = 1;

    while(i < lim){
        answer += dream(i);
        i = i + 1;
    }

    printf("Sum: %lf\n", answer);
    printf("\n");
    return answer;
}

// function for midpoint rule calculation
double midpoint_method(double start, double end, double limit){

    // defining required variables
    double iter = 1; // used to partition the graph
    double answer = 0; // to store the current answer value
    double answer_final = answer; // to store previous answer value

    // while loop with control statement based on number of partitions
    while (iter < limit){

        // setting answer to zero
        answer = 0;
        double from = start; // initializing from to start
        // the value of from will be increased by x after every inner iteration

        double i = pow(2, iter); // i defining number of partitions
        double x = (end - start)/i; // x defining partition width

        // while loop for iterating over partitions
        while (i > 0){

            answer += dream(from + (x/2))*x; // adding the value of current area to answer
            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }


        //calculating and printing percentage relative error
//        double error = fabs((answer_final-answer)/answer) * 100;
//        printf("%lf is the relative error.\n", error);


        answer_final = answer; // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteration
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("Midpoint method : Numerical integral = %f\n", answer_final);
    printf("\n");




// returning the final answer to the given integral
    return answer_final;
}

// function for trapezoid rule calculation
double trapezoid_method(double start, double end, double limit){

    // defining required variables
    double iter = 1; // used to partition the graph
    double answer = 0; // to store the current answer value
    double answer_final = answer; // to store previous answer value

    // while loop with control statement based on number of partitions
    while (iter < limit){

        // setting answer to zero
        answer = 0;
        double from = start; // initializing from to start
        // the value of from will be increased by x after every inner iteration

        double i = pow(2, iter); // i defining number of partitions
        double x = (end - start)/i; // x defining partition width

        // while loop for iterating over partitions
        while (i > 0){
            // adding the value of current area to answer
            answer += 0.5 * (dream( from) + dream(from + x)) * x ;

            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        //calculating and printing percentage relative error
//        double error = fabs((answer_final-answer)/answer) * 100;
//        printf("%lf is the relative error.\n", error);


        answer_final = answer; // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteration
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("Trapezoid Method : Numerical integral = %lf\n", answer_final);
    printf("\n");


// returning the final answer to the given integral
    return answer_final;
}


// function for simpson rule calculation
double simpson_method(double start, double end, double limit){

    // defining required variables
    double iter = 1; // used to partition the graph
    double answer = 0; // to store the current answer value
    double answer_final = answer; // to store previous answer value

    // while loop with control statement based on number of partitions
    while (iter < limit){

        // setting answer to zero
        answer = 0;
        double from = start; // initializing from to start
        // the value of from will be increased by x after every inner iteration

        double i = pow(2, iter); // i defining number of partitions
        double x = (end - start)/i; // x defining partition width

        // while loop for iterating over partitions
        while (i > 0){
            // adding the value of current area to answer
            answer += (x/6) * (dream( from) + (4* dream(from + (x/2))) + dream(from + x));

            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        //calculating and printing percentage relative error
//        double error = fabs((answer_final-answer)/answer) * 100;
//        printf("%lf is the relative error.\n", error);

        answer_final = answer; // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteration
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("Simpson's method : Numerical integral : %lf \n", answer_final);
    printf("\n");

// returning the final answer to the given integral
    return answer_final;
}



int main() {
    midpoint_method(0.000001, 1, 11);
    trapezoid_method(0.000001, 1, 11);
    simpson_method(0.000001, 1, 11);

    sum(pow(10, 7));

    return 0;
}
