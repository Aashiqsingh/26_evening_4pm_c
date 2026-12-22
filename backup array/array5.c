#include<stdio.h>

void main()
{
    int a[5] = {78,65,98,73,24};


    int max=a[0];

    for(int i=0;i<5;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }

    printf("the maximum number is %d",max);
}