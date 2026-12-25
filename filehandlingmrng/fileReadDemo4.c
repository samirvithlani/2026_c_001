#include<stdio.h>

void main(){


    FILE *fp;
    char ch[100],name[100];
    int count=0,id;
    float salary;

    fp = fopen("./employee.txt","r");

    if(fp==NULL){
        printf("\n cluld not load file");
        return;
    }

    while(fscanf(fp,"%d %s %f",&id,&name,&salary)==3){
        printf("ID = %d",id);
        printf("NAME = %s",name);
        printf("SALARy = %.2f",salary);
        printf("\n--------------------\n");
    }

    fclose(fp);

    printf("\n no of lines = %d",count);



}