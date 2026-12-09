#include<stdio.h>

int main()
{

    int i;

    // i=1;
    // while(i<=50)
    // {
    //     printf("%d ",i);
    //     // i++;
    //     i=i+2; // i += 2;
    // }


    // count digit

    int n,count=0;
    printf("Enter a number : ");
    scanf("%d",&n); // 123


    while(n > 0)
    {
        count++;
        n = n / 10;
    }

    printf("Total digit is : %d",count);



}