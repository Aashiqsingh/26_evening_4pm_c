#include<stdio.h>
void main()
{
    int row,col;
    printf("Enter row :");
    scanf("%d",&row);
    printf("Enter col :");
    scanf("%d",&col);


    int a[row][col],i,j;

    printf("Enter array element :\n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Array element :\n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
}