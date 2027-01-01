#include<stdio.h>

//without argument with return type

int add()
{
    int a=7,b=9;

    int sum = a+b;

    return sum;
}

// with return type with argument

int mul(int x,int y)
{
    // int multiply = x*y;
    // return multiply;

    return x*y;
}


void main()
{
    // int ans = add();
    // printf("sum = %d",ans);

    // printf("sum = %d",add());

    // int result = mul(3,4);
    // printf("product = %d",result);

    printf("product = %d",mul(3,4));
}