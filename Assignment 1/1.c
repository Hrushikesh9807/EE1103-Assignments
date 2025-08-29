//1. Write a program in C to take a positive integer as input from the user, and print the corresponding (a) first stopping time and the (b) orbit peak.
#include<stdio.h>
 
 // function �update� to simplify calculations
int update(int num)
{
         
    if (num%2 == 0)
        return num/2;
    
    else
        return 3*num+1;
}
int main()
{
    //defining variables.
    /*    The following variables are defined in such a way that they hold true for num=1.
    thats why i = 1 don't have a separate conditional statement dealing with num=1. */
    
    int num;
    
    // Asking the user for input and storing it in the variable num.
    printf("Please enter a number: ");
    scanf("%d", &num);
    
    int input=num; // Storing the input number in input variable as num will change after every iteration.
    
    int first_time=0; // First stopping point variable
    int orbit_peak=num; // Orbit peak variable
    
    int i=0; // Variable i to keep check of the number of steps
    int flg = 0; // Defining a flag to find first stopping point
    
    // Further calculation in the conjecture till we reach 1.
    while(num!=1)
    {
        num = update(num); // Updating the num.
        
        i++; // Increasing the i by 1.
        
        // Calculating orbit peak.
        if(num>orbit_peak)
        {
            orbit_peak=num;
            }
        
        // Calculating First Stopping Point
        if(num < input && flg!=1) { first_time=i; flg=1; }
        
    }
    
    // Printing the first stopping point and orbit peak for the given number.
    printf("\nFirst stopping time for %d is %d",input, first_time);
    printf("\nOrbit peak of %d is %d",input, orbit_peak); 
}
