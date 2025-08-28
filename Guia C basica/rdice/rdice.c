#include <stdlib.h>
#include <stdio.h>
#define N 6
int main(){
    long dcount[] = {0,0,0,0,0,0};
    int val = 0;
    for (long x = 0; x<N; x++)
    {
        val = 1 + rand()/((RAND_MAX + 1u)/6);
        printf("val= %d \n", val);
        dcount[val-1]++;
    }
    printf("sizeof %d \n", sizeof(dcount));
    for (int x = 0; x<6; x++)
    {
        printf("cantidad de %d= %ld\n", x+1, dcount[x]);
    }
}