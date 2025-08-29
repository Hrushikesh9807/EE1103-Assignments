// 3. Determine the integer less than 1000 that has the largest (a) first stopping time (b) orbit peak and (c) total stopping time, and print the corresponding values//1. Write a program in C to take a positive integer as input from the user, and print the corresponding (a) first stopping time and the (b) orbit peak.

#include<stdio.h>

// function ‘update’ fo calculations calculations.
int update(int num)
{
    if (num%2 == 0)
        return num/2;

    else
        return 3*num+1;
}


// A void function to take an array and print the maximum value in that array and index + 1 (as we want number corresponding to that maximum value.)
// It is advisable to pass pointer in place of large array and make it immutable.
void max_value(int const *array, char *val ){
    printf("\n");

    // max variable will store tha maximum numerical value from the array.
    int max = 0;
    for (int p = 0; p < 999; p++){
        if (array[p] > max){
            max = array[p];
        }
    }

    // Looping once again to get the indices corresponding to the max value and printing the number required.
    for (int q = 0; q < 999; q++){
        if (array[q] == max){
            printf("%d has maximum %s of: %d\n", q + 1, val, max);
        }
    }
}


int main() {
    //defining variables.
    /* The following variables are defined in such a way that they hold true for num=1.
    that's why the code doesn't have a separate conditional statement for 1. */

    // Defining 3 arrays to store the First Stopping Time, Orbit Peak and Total Stopping Point of numbers from 1 to 999.
    int arr_fsp[999];
    int arr_op[999];
    int arr_tsp[999];

    // Inputting numbers from 1 to 999 using for loop.
    for (int j = 1; j < 1000; j++) {

        int num = j; // Storing the input number in input variable as num will change after every iteration.

        int first_time = 0; // First stopping point variable
        int orbit_peak = num; // Orbit peak variable

        int i = 0; // Variable i to keep check of the number of steps
        int flg = 0; // Defining a flag to find first stopping point whose value will be changed once we reach First Stopping Point.

        // Further calculation in the conjecture till we reach 1.
        while (num != 1) {

            // We update first as all initial values defined are true for 1.
            num = update(num); // Updating the num.

            i++; // Increasing the i by 1.

            // Calculating orbit peak.
            if (num > orbit_peak) {
                orbit_peak = num;
            }

            // Calculating First Stopping Point
            if (num < j && flg != 1) {
                first_time = i;
                flg = 1; // Changing the value of flag to 1 as we don't want any further change in the value of first_time.
            }
        }

        // Storing the calculated values in respective arrays.
        arr_op[j - 1] = orbit_peak;
        arr_fsp[j - 1] = first_time;
        arr_tsp[j - 1] = i;


    }

    // Calling the max function to get the required output from all 3 arrays.
    max_value(arr_fsp, "First Stopping Time");

    max_value(arr_tsp, "Total Stopping Time");

    max_value(arr_op, "Orbit Potential");
}
