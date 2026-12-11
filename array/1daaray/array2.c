#include<stdio.h>

void main()
{
    // int a[5] = {76, 45, 23, 89, 12};

    // for(int i=0;i<5;i++)
    // {
    //     printf("%d\n",a[i]);
    // }

    int arr[5];

    printf("Enter elements of an array :\n");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Elements of an array :\n");
    for(int i=0;i<5;i++)
    {
        printf("%d\n",arr[i]);
    }
}