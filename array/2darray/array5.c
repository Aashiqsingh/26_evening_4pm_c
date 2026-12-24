#include<stdio.h>
#define SIZE 3
void main()
{
    int a[SIZE][SIZE],b[SIZE][SIZE],c[SIZE][SIZE],i,j;

    printf("Enter A Elements\n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter B Elements\n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    printf("A Matrix\n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    printf("B Matrix\n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }

    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
        }
    }

    printf("SUM of A and B Matrix\n");
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
}