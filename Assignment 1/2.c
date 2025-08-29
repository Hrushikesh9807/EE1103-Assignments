///2. Write a recursive function unsigned collatz(unsigned n) to compute the total stopping time for the positive integer n
#include <stdio.h>
 
// Recursive function collatz
unsigned collatz(unsigned num){
    //the base case
    if (num == 1)
         return 0;
         
    else if (num%2 == 0)
    //if num is even
        return collatz(num/2) + 1;
    
    else
    //if num is odd
         return collatz(3*num+1) + 1;
}
int main()
{
    // Defining the num variable in unsigned data type.
    unsigned num, input;
    
    // Getting input from the user and storing it in the num.
    printf("Please enter a number: ");
    scanf("%d", &num);
    input = num;
    
    // Printing the output of Total Stopping Time.
    printf("\nThe Total Stopping Time for %d is %d.", input, collatz(num));
}