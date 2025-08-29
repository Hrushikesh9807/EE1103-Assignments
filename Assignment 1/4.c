///4. Make a plot of the total stopping times for all odd integers between 1 and 9999.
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

    // Defining an array to store TSPs of all required numbers.
    int arr_tsp[4999];
    
    // Storing the ts values of all numbers from 1 to 9999 in an array.
    for (unsigned i = 1; i < 10000; i = i + 2)
    {
        arr_tsp[(i - 1) / 2] = collatz(i);
    }
    
    // Converting an array into a CSV file used to plot grah in MS excel.
    FILE *fpt;
    fpt = fopen("Odd Number TSP.csv", "w+");
    
    fprintf(fpt,"Number, Total Stopping Point\n");
    
    int j;
    for (j = 1; j < 5001; j++)
    {
        fprintf(fpt,"%d, %d\n", 2*j - 1 , arr_tsp[j - 1]);
    }
    
    fclose(fpt);

}
    
    

