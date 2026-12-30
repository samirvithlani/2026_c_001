#include<stdio.h>
#include<string.h>

void main(){


    FILE *fp;
    int id,max=0;
    char name[100],name2[100];
    float salary;

    fp = fopen("./employee.txt","r");

    if(fp==NULL){
        printf("\n could not open file !!");
        return;
    }

    while((fscanf(fp,"%d %s %f",&id,&name,&salary))==3){
        if(salary>max){
            max = salary;
            strcpy(name2,name);
        }
        
        printf("Id = %d",id);
        printf("\tName = %s",name);
        printf("\tSalary = %.2f",salary);
        printf("\n--------------------\n");
    }
    fclose(fp);

    //printf("\n max salary = %d",max);
    printf("\n max salary user = %s",name2);

    


}