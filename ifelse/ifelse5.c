#include<stdio.h>

void main()
{
    int a,b,c,sum=0;
    printf("Enter three number :");
    scanf("%d%d%d",&a,&b,&c);

    if(a > 35)
    {
        sum = sum + a;
    }
    if(b > 35)
    {
        sum += b;
    }
    if(c > 35)
    {
        sum += c;
    }

    printf("Addition = %d",sum);

}