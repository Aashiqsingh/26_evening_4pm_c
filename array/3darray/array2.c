#include<stdio.h>
void main()
{
    int a[2][3][3];

    
    for(int i=0;i<2;i++) // no. of matrix
    {
        printf("Enter [%d] matrix elements:",i+1);
        for(int j=0;j<3;j++) // no of rows
        {
            for(int k=0;k<3;k++) // no. of columns
            {
                scanf("%d",&a[i][j][k]);
            }
        }
    }

    // printf("Entered matrix is:\n");
    for(int i=0;i<2;i++)
    {
        printf("Matrix [%d] is:\n",i+1);
        for(int j=0;j<3;j++)
        {
            for(int k=0;k<3;k++)
            {
                printf("%d ",a[i][j][k]);
            }
            printf("\n");
        }
        printf("\n\n");
    }
}