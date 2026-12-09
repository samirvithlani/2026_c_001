#include <stdio.h>
#include <stdlib.h>

struct Employee
{
    int eid;
    char eName[10];
    float salary;
} e[2];

void scanData()
{
    int i;
    for (i = 0; i < 2; i++)
    {
        printf("\n enter employee NAME :");
        scanf("%s", &e[i].eName);
        printf("\n enter employee id :");
        scanf("%d", &e[i].eid);
        printf("\n enter employee salary :");
        scanf("%f", &e[i].salary);
    }
}
void printData()
{

    int i;
    for (i = 0; i < 2; i++)
    {
        printf("\n employee NAME =%s", e[i].eName);

        printf("\n employee ID =%d", e[i].eid);

        printf("\n employee SALARY =%f", e[i].salary);
    }
}

void main()
{

    int choice;
    while (1)
    {

        printf("\n Press 1 for Scan Data:");
        printf("\n Press 2 for Print Data:");
        printf("\n Press 3 for Exit:");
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
            exit(0);
            break;
        }
    }
}