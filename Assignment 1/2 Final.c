#include <stdio.h>

// Recursive function collatz
unsigned collatz(unsigned num){
    if (num == 1)
         return 0;
         
    else if (num%2 == 0)
		return collatz(num/2) + 1;
	
	else
         return collatz(3*num+1) + 1;

   
    
}

int main()
{
    // Defining the num vairbale in unsigned data type.
    unsigned num, input; 

    
    // Getting input from the user and storing it in the num.
    printf("PLease enter a number: "); 
    scanf("%d", &num);
    input = num;
    
    // Prinitng the output of Total Stopping Time.
    printf("\nThe Total Stopping Time for %d is %d.", input, collatz(num));

    
}

