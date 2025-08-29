#include <stdio.h>
#include <math.h>


// function to return mathematical function value
double cycloid_func(double radius, double angle){
    return 2*radius*sin(angle/2);
}

// function for midpoint rule calculation
double midpoint_method(double start, double end, double limit){

    // defining required variables
    double iter = 1; // used to partition the graph
    double answer = 0; // to store the current answer value
    double answer_final = answer; // to store previous answer value
    double real_answer = 8; // actual answer in case present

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

            answer += cycloid_func(1, (from + (x/2)))*x; // adding the value of current area to answer
            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        // Uncomment following 4 lines to get error values after every iteration
//        double error = fabs((answer_final-answer)/answer) * 100;
//        printf("%lf is the relative error.\n", error);

        answer_final = answer;

//        double error = fabs((answer_final-real_answer)/real_answer) * 100;
//        printf("%lf is the absolute error.\n", error);


         // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteartion
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("%lf is the length of given cycloid path.(Midpoint method)\n", answer_final);

//calculating and printing percentage absolute error
    double error = fabs((answer_final-real_answer)/real_answer) * 100;
    printf("%lf is the absolute error.\n", error);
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
    double real_answer = 8; // actual answer in case present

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
            answer += 0.5 * (cycloid_func(1, from) + cycloid_func(1, from + x)) * x ;

            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        // Uncomment following 4 lines to get error values after every iteration
//        double error = fabs((answer_final-answer)/answer) * 100;
//        printf("%lf is the relative error.\n", error);

            answer_final = answer; // storing answer in answer_final variable

//        double error = fabs((answer_final-real_answer)/real_answer) * 100;
//        printf("%lf is the absolute error.\n", error);



        iter++; // increasing iter by 1

        // uncomment to print answer from every iteartion
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("%lf is the length of given cycloid path.(Trapezoid method)\n", answer_final);

//calculating and printing percentage absolute error
    double error = fabs((answer_final-real_answer)/real_answer) * 100;
    printf("%lf is the absolute error.\n", error);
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
    double real_answer = 8; // actual answer in case present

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
            answer += (x/6) * (cycloid_func(1, from) + (4* cycloid_func(1, from + (x/2))) + cycloid_func(1, from + x));

            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        // Uncomment following 4 lines to get error values after every iteration
//        double error = fabs((answer_final-answer)/answer) * 100;
//        printf("%lf is the relative error.\n", error);

          answer_final = answer; // storing answer in answer_final variable

//        double error = fabs((answer_final-real_answer)/real_answer) * 100;
//        printf("%lf is the absolute error.\n", error);



        iter++; // increasing iter by 1

        // uncomment to print answer from every iteartion
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("%lf is the length of given cycloid path.(Simpson method)\n", answer_final);

//calculating and printing percentage absolute error
    double error = fabs((answer_final-real_answer)/real_answer) * 100;
    printf("%lf is the absolute error.\n", error);
    printf("\n");

// returning the final answer to the given integral
    return answer_final;
}


int main() {
    midpoint_method(0, 2*M_PI, 11);
    trapezoid_method(0, 2*M_PI, 11);
    simpson_method(0, 2*M_PI, 11);


    return 0;
}
