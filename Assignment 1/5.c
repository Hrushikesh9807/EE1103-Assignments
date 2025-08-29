/// lot a histogram of the total stopping times for odd integers between 1 and 10^6 (or 10^8 if your computer is bale to do it!)

#include <stdio.h>

// Function for calculating Total Stopping Time of a number.
int collatz(unsigned long long int num){
    if (num == 1)
         return 0;
         
    else
        if (num%2 == 0)
		    return collatz(num/2) + 1;
        else
            return collatz(3*num+1) + 1;
}

int main()
{
    // Calculating the total stopping times of odd numbers from 1 to 10^6 and storing them in an array.
    unsigned long long int num;
    int arr_sp[499999];
    for (num = 1; num < 1000000; num = num + 2){
        arr_sp[(num-1)/2] = collatz(num);
    }
    
    // Defining an array to store the number of elements in a bin.
    // Bin size is going to be 25 so the total number of bins is 22.
    int arr_val[22];
    
    // Calculating the number of elements in a bin and storing them in a different array.
    // Initiating a 'for' loop to input a tsp in an algorithm.
    for (int i = 0; i < 499999; i++){
        
        // Counting number of elements belonging to each bin.
        if (arr_sp[i] <= 25)
        {
            arr_val[0]++;
        }
        
        else {
            // Using a for loop, otherwise we would have to write 21 else if statements.
            for (int m = 1; m < 22; m++)
            {
                if (arr_sp[i] > 25*m && arr_sp[i] <= 25*(m+1))
                {
                    arr_val[m]++;
                }
            }
        }
    }

    // Converting the array of number of elements in a bin to .csv file.
    FILE *fpt;
    fpt = fopen("Histogram1.csv", "w+");
    fprintf(fpt,"Bin, Number of elements.\n");
    
    int j, k = 26, l = 50;
    for (j = 0; j < 22; j++){
        
        // Printing the first bin separately as it contains the zeroth number also.
        if (j == 0){
            fprintf(fpt,"%s, %d\n", "0-25" , arr_val[j]);
            }
            
        else{
            fprintf(fpt,"%d-%d, %d\n", k, l, arr_val[j]);
        
        k = k + 25, l = l + 25;    
        }

    }
    fclose(fpt);
}
