#include<stdio.h>

void main()
{
    FILE *fp;
    //fp = fopen("url/location/address/relaive path/abs path","mode")
    // r read
    // w write
    // w+ write +read
    // r+ read+ wite
    // a append mode
    //if we open file in write mode and file is not present it will create new file
    //if we open file in write mode and file is present it will override data and write new data

    //fp = fopen("demo1.txt","w");
    fp = fopen("demo1.txt","a");

    //NULL CHECK
    if(fp==NULL){
        printf("\n file could not open!!");
        return;
    }

    fprintf(fp,"\nName:Royal Technosoft");
    fputs("\nwelcome to 2027",fp);
    fclose(fp);

}