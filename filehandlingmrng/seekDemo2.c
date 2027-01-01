#include<stdio.h>


void main(){

    FILE *fp;
    int i;
    char name[30];
    long position=0;

    fp = fopen("./emp.txt","r");
    if(fp==NULL){
        printf("\n could not open file");
        return;
    }

    for(i=1;i<=4;i++){
        fgets(name,sizeof(name),fp);
        
    }
    position = ftell(fp);
    printf("\n poisiton = %ld",position);


    //skip 4 position[frames]
    fseek(fp,position,SEEK_SET); //current cur position
   
    //read 5ht employees
    fgets(name,sizeof(name),fp);
    printf("\n 5th employee = %s",name);
    fclose(fp);


}