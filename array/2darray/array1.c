#include<stdio.h>
void main()
{
    // int a[3][3] 
    //      row col
    int a[2][3] = {
        {11,12,13},
        {19,18,17}
    };

    // printf("%d\n",a[0][0]);
    // printf("%d\n",a[0][1]);
    // printf("%d\n",a[0][2]);
    // printf("%d\n",a[1][0]);
    // printf("%d\n",a[1][1]);
    // printf("%d\n",a[1][2]);


    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    

}