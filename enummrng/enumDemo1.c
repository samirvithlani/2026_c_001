#include<stdio.h>
//enum represent integer const variable..
enum Days{

    SUNDAY, //0
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    
};
void main()
{
 
    enum Days d;
    d=FRIDAY;
    printf("\n d = %d",d);
     
   
}