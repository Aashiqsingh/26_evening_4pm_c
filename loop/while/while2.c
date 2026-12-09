#include<stdio.h>

// sum of digit

void main()
{
    int num,rem,sum=0;
    printf("Enter a number: ");
    scanf("%d",&num);//123

    while(num!=0)
    {
        rem = num % 10;
        sum = sum + rem;
        num = num / 10;
    }

    printf("Sum of digit is %d",sum);
}