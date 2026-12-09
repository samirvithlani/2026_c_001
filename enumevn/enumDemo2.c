#include<stdio.h>

enum Day{
    MONDAY,
    TUESDAY,
    WEDNEESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY  
};

void main()
{
   
    enum Day d;
    d=MONDAY;
    printf("\n day = %d",d);
   
}