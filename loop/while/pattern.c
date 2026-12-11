#include<stdio.h>

void main()
{
    int num;

    printf("Enter a number to create holo square : ");
    scanf("%d",&num);

    for(int i=1;i<=num;i++)
    {
        for(int j=1;j<=num;j++)
        {
            if(i==1 || i==num || j==1 || j==num || i==j || i+j==num+1)
            {
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}