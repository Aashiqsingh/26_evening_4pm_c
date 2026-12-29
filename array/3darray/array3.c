#include<stdio.h>
void main()
{
    int a[2][2][2];

    a[0][0][0] = 1;
    a[0][0][1] = 2;
    a[0][1][0] = 3;
    a[0][1][1] = 4;
    a[1][0][0] = 5;
    a[1][0][1] = 6;
    a[1][1][0] = 7;
    a[1][1][1] = 8;

    //1 2     5 6
    //3 4     7 8

    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            for(int k=0;k<2;k++)
            {
                printf("%d ",a[j][i][k]);
            }
            printf("\t");
        }
        printf("\n");
    }

}