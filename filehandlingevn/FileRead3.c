#include<stdio.h>

void main(){


    FILE *fp;
    int id;
    char name[100];
    float salary;

    fp = fopen("./employee.txt","r");

    if(fp==NULL){
        printf("\n could not open file !!");
        return;
    }

    while((fscanf(fp,"%d %s %f",&id,&name,&salary))==3){
        printf("Id = %d",id);
        printf("\tName = %s",name);
        printf("\tSalary = %.2f",salary);
        printf("\n--------------------\n");
    }
    fclose(fp);



}