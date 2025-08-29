

#include <stdio.h>

unsigned collatz(unsigned num){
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
    unsigned num;
    int arr_sp[999];
    for (num = 1; num < 1000; num++){
        arr_sp[num-1] = collatz(num);
    }
    
    // Finding max SP.
    int i, max_sp;
    for (i = 0; i < 999; i++){
        if (max_sp < arr_sp[i])
            max_sp = arr_sp[i];
    }
    printf("%d is the max sp.", max_sp);
    
    // Finding numbers of max SP.
    int j;
    for (j = 0; j < 999; j++){
        if (max_sp == arr_sp[j])
            printf("\n%d has maximum stopping time.", j+1);
    }
}

