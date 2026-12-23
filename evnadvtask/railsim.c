#include <stdio.h>

void main()
{

    float trainA = 0;
    float trainB = 300;

    float speedA = 60;
    float speedB = 40;

    int time =0;

    while(trainA<trainB){
        trainA = trainA + speedA/60; //1 2 3
        trainB = trainB -speedB/60; // 0.67 + 67
        time++; //1
        printf("\n After %d time = ",time);

        printf("\n position of train A = %.2f",trainA);
        printf("\n position of train B = %.2f",trainB);

        if(trainA>=trainB){
            printf("\n both train MET:");
            break;
        }

    }

    printf("\n total time to meet each other = %d ",time);
    printf("\n position of train B to meet train A = %.2f",trainB);


}