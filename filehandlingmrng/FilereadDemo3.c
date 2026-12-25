#include<stdio.h>

void main(){


    FILE *fp;
    char ch[100];
    int count=0;

    fp = fopen("../th.txt","r");

    if(fp==NULL){
        printf("\n cluld not load file");
        return;
    }

    while(fgets(ch,sizeof(ch),fp)!=NULL){
        printf("%s",ch);
        count++;
    }

    fclose(fp);

    printf("\n no of lines = %d",count);



}