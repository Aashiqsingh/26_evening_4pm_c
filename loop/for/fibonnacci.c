#include<stdio.h>

void main()
{
    // 0 1 1 2 3 5 8 13

    int a=0,b=1;

    printf("%d %d ",a,b);
    for(int i=1;i<=10;i++)
    {
        int c = a + b;
        printf("%d ",c);
        a = b;
        b = c;
    }

}