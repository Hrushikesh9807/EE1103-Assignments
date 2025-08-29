#include <stdio.h>
#include <math.h>

const double pi = 3.141592653589793238;
const double e = 2.718281828459045;

double gaussian_pdf(double x){
    return (1/(pow(2*pi, 0.5))) * pow(e, -(pow(x, 2)/2));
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

            answer += gaussian_pdf(from + (x/2))*x; // adding the value of current area to answer
            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }


        //calculating and printing percentage relative error
        double error = fabs((answer_final-answer)/answer) * 100;
        printf("Relative error: %lf    Partitions: %0.0lf\n", error, pow(2, iter));


        answer_final = answer; // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteration
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("\n");
    printf("Midpoint method : Erf(%0.0lf) = %f\n", end, answer_final);




// returning the final answer to the given integral
    return answer_final;
}

// function for trapezoid rule calculation
double trapezoid_method(double start, double end, double limit){
    printf("\n");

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
            answer += 0.5 * (gaussian_pdf( from) + gaussian_pdf(from + x)) * x ;

            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        //calculating and printing percentage relative error
        double error = fabs((answer_final-answer)/answer) * 100;
        printf("Relative error: %lf    Partitions: %0.0lf\n", error, pow(2, iter));


        answer_final = answer; // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteartion
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("\n");
    printf("Trapezoid Method : Erf(%0.0lf) = %lf\n", end,answer_final);


// returning the final answer to the given integral
    return answer_final;
}


// function for simpson rule calculation
double simpson_method(double start, double end, double limit){
    printf("\n");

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
            answer += (x/6) * (gaussian_pdf( from) + (4* gaussian_pdf(from + (x/2))) + gaussian_pdf(from + x));

            from = from + x; // increasing from by x
            i--; // reducing i by 1
        }

        //calculating and printing percentage relative error
        double error = fabs((answer_final-answer)/answer) * 100;
        printf("Relative error: %lf    Partitions: %0.0lf\n", error, pow(2, iter));

        answer_final = answer; // storing answer in answer_final variable
        iter++; // increasing iter by 1

        // uncomment to print answer from every iteartion
        // printf("%lf\n", answer_final);

    }

    // printing the integral value
    printf("\n");
    printf("Simpson's method : Erf(%0.0lf) = %lf \n", end, answer_final);


// returning the final answer to the given integral
    return answer_final;
}


int main() {
    printf("ERF(1): \n");
    midpoint_method(-4, 1, 11);
    trapezoid_method(-4, 1, 11);
    simpson_method(-4, 1, 11);

    printf("\n");

    printf("ERF(2): \n");
    midpoint_method(-4, 2, 11);
    trapezoid_method(-4, 2, 11);
    simpson_method(-4, 2, 11);

    return 0;
}
