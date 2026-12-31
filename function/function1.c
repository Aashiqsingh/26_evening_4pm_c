#include<stdio.h>

// without return type and without parameter/argument
void demo()
{
    printf("demo funcion called....\n");
}

// without return type and with parameter/argument

void sum(int a,int b)
{
    int add = a + b;
    printf("sum is %d\n",add);
}

void main()
{
    // demo();
    // demo();
    // demo();

    sum(2,5);
    sum(9,8);

    sum(7,45);
}