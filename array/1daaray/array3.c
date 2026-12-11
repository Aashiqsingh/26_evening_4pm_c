#include<stdio.h>

void main()
{
    int n;
    int a[100];

    printf("Enter the size of array : ");
    scanf("%d",&n); //3


    printf("Enter the elements of array : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    // printf("Elements of array are : ");
    // for(int i=0;i<n;i++)
    // {
    //     printf("%d ",a[i]);
    // }

    printf("Elements of array are : ");
    for(int i=n-1;i>=0;i--)
    {
        printf("%d ",a[i]);
    }

}