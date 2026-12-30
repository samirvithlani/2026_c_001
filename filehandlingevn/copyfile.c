#include<stdio.h>


void copyfile(){

    char srcfile[10],destfile[10];
    char c;

    FILE *src;
    FILE *dest;

    printf("\n enter source file name ::");
    scanf("%9s",&srcfile);
    printf("\n enter dest file name ::");
    scanf("%9s",&destfile);

    src = fopen(srcfile,"r");
    dest = fopen(destfile,"w");

    if(src==NULL){
        printf("source file is null");
        return;
    }

    while((c=fgetc(src))!=EOF){
            //fprintf(dest,c);
            printf("%c",c);
            fputc(c,dest);
        }

}
void main(){



    copyfile();


}