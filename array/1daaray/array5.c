#include<stdio.h>
void main()
{
    int a[5];

    printf("Enter the elements of array\n");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("The elements of array are\n");
    for(int i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }

    int max = a[0];
    for(int i=0;i<5;i++)
    {
        if(a[i]>max)
        {
            max = a[i];
        }
    }

    printf("\nThe maximum element of array is %d",max);
}