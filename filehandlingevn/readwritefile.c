#include<stdio.h>

void main(){

    FILE *fp;
    char ch;
    fp = fopen("employee.txt","r+");
    if(fp==NULL){
        printf("\n could not open FILE::");
        return;
    }
    //read all data from file...
    printf("\n Existing Employees in FIle\n");
    while((ch=fgetc(fp))!=EOF){
        printf("%c",ch);
    }

    //find end of file..
    fseek(fp,0,SEEK_END);
    printf("\n file end position =  %ld",ftell(fp));
    //add new employee at seted current position:
    fprintf(fp,"\n104 Ram 40000");
    printf("\n new employee added successfully !!");

    fclose(fp);




}