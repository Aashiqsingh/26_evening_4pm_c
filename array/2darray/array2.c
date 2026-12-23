#include<stdio.h>
#define SIZE 3
void main()
{
    int a[SIZE][SIZE];
    int i,j;

    printf("Enter the elements of the array\n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("The elements of the array are\n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
}