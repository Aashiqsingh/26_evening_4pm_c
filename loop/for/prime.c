#include<stdio.h>

void main()
{
    int num,flag=0;

    printf("Enter number :");
    scanf("%d",&num); // 7

    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag=1;
            // break;
        }
        
       
    }

    if(flag==0)
    {
        printf("prime..");
    }
    else{
        printf("Not prime..");
    }

}