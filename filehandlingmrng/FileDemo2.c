#include<stdio.h>


void main(){

    int id=101;
    char name[100]="raj";

    FILE *fp;

    fp = fopen("../emp.txt","w");
    fprintf(fp,"id = %d\n",id);
    fprintf(fp,"name = %s\n",name);
    fclose(fp);

    printf("\n data has been writeen..");


}