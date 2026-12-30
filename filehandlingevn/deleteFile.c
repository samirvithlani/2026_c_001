#include<stdio.h>
#include<direct.h>

void main(){


        if(remove("demo112.txt")==0){
            printf("\n file has been deleted..");
        }
        else{
            printf("\n error while deleting file..");
        }

}