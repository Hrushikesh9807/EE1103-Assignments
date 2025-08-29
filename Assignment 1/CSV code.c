/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, HTML, CSS, JS
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int num[] = {1, 2, 3};
    FILE *fpt;
    fpt = fopen("MyFile.csv", "w+");
    fprintf(fpt,"Number, Total Stopping Point\n");
    int i;
    for (i = 0; i < 3; i++){
        fprintf(fpt,"%d, %d\n", i , num[i]);
    }
    fclose(fpt);
}
