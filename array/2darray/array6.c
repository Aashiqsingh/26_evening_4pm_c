#include<stdio.h>
#define SIZE 3
void main()
{
    int a[SIZE][SIZE],b[SIZE][SIZE],c[SIZE][SIZE],i,j;

    printf("Enter A Elements \n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter B Elements \n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    printf("A Elements \n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    printf("B Elements \n");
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
            c[i][j] = 0;
            for(int k=0;k<SIZE;k++)
            {
                 //           0           2    *    2
                 //           4           3  *     3
                 //           13          5    *    2 = 23

                 //            0          2   *      3
                 //            6          3   *    5 
                 //            21          5   *   4 = 41
                // c[i][j] = c[i][j] + (a[i][k] * b[k][j]);
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("C Elements \n");
    for(i=0;i<SIZE;i++)
    {
        for(j=0;j<SIZE;j++)
        {
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }

}