#include<stdio.h>
#define SIZE 5
void main()
{
    int a[SIZE];

    
    for(int i=0;i<SIZE;i++)
    {   
        printf("Enter [%d] element :",i+1);
        scanf("%d",&a[i]);    
    }

    printf("Elements are :");
    for(int i=0;i<SIZE;i++)
    {
        if(a[i]%2==0)
        {
            printf("%d ",a[i]);
        }
    }
}