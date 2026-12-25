#include<stdio.h>


void main(){

    FILE *fp;
    char ch;
    //when you open file in read mode file must be there
    fp = fopen("demo1.txt","r");
    if(fp==NULL){
        printf("\n file could not open");
        return;
    }

    //\0 == EOF end of file
    while((ch=fgetc(fp)) != EOF){
        printf("%c",ch);
    }

    fclose(fp);


}