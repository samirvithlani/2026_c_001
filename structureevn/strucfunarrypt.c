#include <stdio.h>

struct Data
{
    int a[5];
    int size;
};

void show(struct Data *p)
{
    // this function will use for display array..
    // HINT: use for loop pass structure address from main use pointer
}

void doubleData()
{
    // this function will double array elements eg: {1,2,3,4,5} -->{1,4,9,16,25}
    // HINT: use for loop pass structure address from main use pointer, and do multiplication with array elements
}

int sum()
{

    //this funciton will return sum of all array elements
    //use strucure pointer and do total
    //arr[i] = arr[i]* 2

}

void main()
{

        struct Data d={{1,2,3,4,5},5};
        //show(&d)
        //sum();
        //doubleData()
        //show()
        //sum()

}