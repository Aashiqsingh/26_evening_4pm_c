#include<stdio.h>
void main()
{
    int i;
    // for(i=1 ; i<=150 ; i++)
    // {
    //     printf("Hello\t");
    // }

    // for(i=1 ; i>=0 ; i++)
    // {
    //     printf("Hello\t");
    // }


    // for(i=1;i<=50;i++)
    // {
    //     printf("%d\t",i);
    // }

    // for(i=50;i>=1;i--)
    // {
    //     printf("%d\t",i);
    // }


    int num;

    printf("Enter number :");
    scanf("%d",&num);

    for(int i=1;i<=10;i++)
    {
        printf("%d * %d = %d\n",num,i,num*i);
    }

}