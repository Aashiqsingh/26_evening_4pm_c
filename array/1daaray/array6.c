#include<stdio.h>

// search element
void main()
{
    int a[5] = {78,54,34,65,90};

    int search,flag=0;

    printf("Enter number to search element :");
    scanf("%d",&search); // 34

    for(int i=0;i<5;i++)
    {
        if(a[i] == search)
        {
            //   34 element found at 2 position
            printf("%d element found at %d position",search,i+1);
            flag=0;
            break;
        }
        else{
            // printf("%d element not found",search);
            flag=1;
        }
    }

    if(flag==1)
    {
        printf("%d element not found",search);
    }
}