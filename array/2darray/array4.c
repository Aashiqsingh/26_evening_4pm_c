#include<stdio.h>
void main()
{
    int a[3][3];
    int sum;

    printf("Enter the elements of the array\n");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("The elements of the array are\n");
    // for(int i=0;i<3;i++)
    // {
    //     sum = 0;
    //     for(int j=0;j<3;j++)
    //     {
    //         printf("%d ",a[i][j]);
    //         sum = sum + a[i][j];
    //     }
    //     printf(" = %d",sum);
    //     printf("\n");
    // }


    for(int i=0;i<3;i++)
    {
        sum = 0;
        for(int j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
            sum = sum + a[j][i];
        }
        printf(" = %d",sum);
        printf("\n");
    }
}