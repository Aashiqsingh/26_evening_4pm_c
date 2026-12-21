#include<stdio.h>
void main()
{
    int a[6];

    // printf("Enter first element :");
    // scanf("%d",&a[0]);

    // printf("Enter second element :");
    // scanf("%d",&a[1]);

    // printf("Enter third element :");
    // scanf("%d",&a[2]);

    // printf("Enter fourth element :");
    // scanf("%d",&a[3]);

    // printf("Enter fifth element :");
    // scanf("%d",&a[4]);

    // printf("Enter sixth element :");
    // scanf("%d",&a[5]);

    // printf("Enter all element :\n");
    for(int i=0;i<6;i++)
    {
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }

    printf("All element are :\n");
    for(int i=0;i<6;i++)
    {
        printf("%d ",a[i]);
    }
    
}