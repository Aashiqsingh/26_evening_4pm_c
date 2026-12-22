#include<stdio.h>

void main()
{
    int a[6] = {78,23,45,67,12,33};
    int temp;

    printf("Before sorting the array is : \n");
    for(int i=0;i<6;i++)
    {
        printf("%d ",a[i]);
    }
    for(int i=0;i<6;i++)
    {
        for(int j=i+1;j<6;j++)
        {
            if(a[i]>a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("After sorting the array is : \n");
    for(int i=0;i<6;i++)
    {
        printf("%d ",a[i]);
    }
}