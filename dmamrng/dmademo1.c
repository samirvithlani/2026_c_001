#include<stdio.h>
#include<stdlib.h>

void main()
{
    int n,i;
    printf("\n enter size of an array ::");
    scanf("%d",&n); //5 * int size

    int *a = malloc(n*sizeof(int)); //20 bytes
    //it will store 5 address:
    //0    1    2    3     4
    //1000 1004 1008 1012  1016

    for(i=0;i<n;i++){
        printf("\n enter element :");
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++){
        printf("\n element =  %d ",a[i]);
        
    }

    //static memory allocation
    //dynamic array
    free(a); // removing data from callstack..2

   
}