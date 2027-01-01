#include<stdio.h>
#include<direct.h>

void main(){


    if(mkdir("royal")==0){
        printf("\n folder has been created..");
    }
    else{
        printf("\n error while creating folder");
    }

}