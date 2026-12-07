#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int sid;
    char sname[10];
    float pers;
} s[2];

void scanData()
{

    int i;
    for (i = 0; i < 2; i++)
    {
        printf("\n enter ID:");
        scanf("%d", &s[i].sid);
        printf("\n enter NAME:");
        scanf("%s", &s[i].sname);
        printf("\n enter PERS:");
        scanf("%f", &s[i].pers);
    }
}
void printData()
{

    int i;
    for (i = 0; i < 2; i++)
    {
        printf("\n ID  =%d", s[i].sid);

        printf("\n Name = %s", s[i].sname);

        printf("\n marks = %f", s[i].pers);
    }
}

void main()
{
    int choice;
    while (1)
    {
        printf("\n Press 1 for scan Data :");
        printf("\n Press 2 for print Data :");
        printf("\n Press 3 for exit :");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            scanData();
            break;
        case 2:
            printData();
            break;
        case 3:
                // return;
            break;

        default:
            printf("\n invaid choice :");
            exit(0);
            break;
        }
    }
}