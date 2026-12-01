#include<stdio.h>

void main()
{

    int a = 59,b = 53,c = 45;

    // a > b ? "" : "";
    // a > b ? printf("A is gretter") : printf("B is gretter"); 

    // int max = a > b ? a : b;
    // printf("%d is biggest",max);

    // logical operator
    // int max = a > b && a > c ? a : b > c && b > a ? b : c;
    // printf("%d is biggest",max);

    // without logical operator
    int max = a > b ? (a > c ? a : c) :( b > c ? b : c);
    printf("%d is biggest",max);
}