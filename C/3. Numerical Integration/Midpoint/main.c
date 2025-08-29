#include <stdio.h>
#include <math.h>

#define pi 3.142857

// the final integral comes to be sin(theta/2) from 0 to 2pi.
double cycloid_function(double radius, double angle){
    return 2*radius*sin(angle/2);
        }

double width(double from, double to, double n){
    return (to - from)/n;
}

double midpoint(double a, double b)
{
    return (a+b)/2;
}

double midpoint_sum(double from, double to){
    double start = from;
    double answer = 0;

    double error = 100;
    double real_answer = 8;
    double iter = 1;

   double i = 10240;
   double delta_x = width(from, to, i);
    error = fabs((real_answer - answer) / real_answer) * 100;

    while (i > 0) {
        answer += cycloid_function(1, midpoint(start, start + delta_x)) * delta_x;
        // printf("%lf\n", answer);
        start += delta_x;
        i -= 1;

        }

    error = fabs((real_answer - answer) / real_answer) * 100;
    printf("%lf\n", error);
    printf("%lf\n", answer);
//
//
//    }

    return answer;
}


int main(){
    midpoint_sum(0, 2*pi);

    return 0;
}