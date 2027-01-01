#include<stdio.h>

void main(){

    if(remove("demo1.txt")==0){
        printf("\n file has been deleted..");
    }
    else{
        printf("\n error while deleting file");
    }


}
