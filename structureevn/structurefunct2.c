#include<stdio.h>

struct Data
{
    int a[5];
    int size;
};

void show(struct Data *p){
    int i;
    for(i=0;i<p->size;i++){
        printf(" %d ",p->a[i]);
    }
    printf("\n");
}

void doubleAll(struct Data *p){

    int i;
    for(i=0;i<p->size;i++){
        
        p->a[i] = p->a[i] *p->a[i];
    }
}

int sum(struct Data *p){

    int i,total=0;
    for(i=0;i<p->size;i++){
        total = total + p->a[i];
    }
    return total;
}
void main()
{
    int x;
   struct Data d ={{1,2,3,4,5},5}; //d -->a -->d -->size
   show(&d);
   x = sum(&d);
   printf("\n sum before double = %d \n ",x);
   doubleAll(&d);
   x = sum(&d);
   printf("\n sum after double = %d \n",x);
   show(&d);
   
}