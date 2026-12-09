#include <stdio.h>

enum DiliveryStatus
{

    DELIVERED,
    OUTFORDELIVERY,
    CANCEL,
    PENDING
};

void main()
{
    enum DiliveryStatus d = PENDING;
    int deliveryChoice;
    char ch;

    printf("\n enter your choice :");
    printf("\n PRess 1 for schedule delivery :");
    printf("\n PRess 2 for cancel delivery :");
    scanf("%d", &deliveryChoice);
    printf("\n delivery status = %d", d);

    if (deliveryChoice == 1)
    {
        d = OUTFORDELIVERY;
        printf("\n delivery status = %d", d);
        printf("\n did you received parcel press y for yes and n for n?");
        scanf("%s",&ch);
        if(ch=='y'){
            d=DELIVERED;
            printf("\n delivery status = %d", d);
        }
        else{
            d=CANCEL;
            printf("\n delivery status = %d", d);
        }
    }

    else
    {
        d = CANCEL;
        printf("\n delivery status = %d", d);
    }
}