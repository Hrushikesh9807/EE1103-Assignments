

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
    int arr_sp[4999];
    for (num = 1; num < 10000; num = num + 2){
        arr_sp[(num-1)/2] = collatz(num);
    }
    
    printf("%d", arr_sp[1]);
    
}


