#include<stdio.h>

void main(){


    FILE *fp;
    int bal;
    fp = fopen("balance.txt","r+");
    if(fp==NULL){
        printf("\n could not open file");
        return;
    }
    fscanf(fp,"%d",&bal); //
    printf("\n cu pos  %ld",ftell(fp));
    bal = bal + 5000;
    //set cursor 0 pos
    rewind(fp);
    fprintf(fp,"%d",bal);
    printf("\n balance has been updated..");
    fclose(fp);




}