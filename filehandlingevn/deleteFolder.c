#include<stdio.h>
#include<direct.h>

void main(){


        if(rmdir("royal")==0){
            printf("\n folder is deleted !!");
        }
        else{
            printf("\n error while deleting folder !!");
        }


}