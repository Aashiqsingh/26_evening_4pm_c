#include<stdio.h>
void main()
{
    int i,st,en;

    printf("Enter staring range :");
    scanf("%d",&st);
    printf("Enter ending number :");
    scanf("%d",&en);

    for(i=st;i<=en;i++)
    {
        printf("%d ",i);
    }
}