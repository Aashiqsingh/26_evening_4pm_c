#include<stdio.h>

void main()
{
    // int a[3][2];/







    int a[2][2][2] = {
        {
            {1,2}, // 0
            {3,4}
        },
        {
            {6,7},
            {9,5} // 1
        }
    };

    // printf("%d",a[1][0][1]);
    printf("%d",a[0][0][1]);





    // first [2] = no. of matrix
    // second [2] = no. of rows
    // third [2] = no. of columns
}


/**
 * 1 2
 * 3 4
 * 
 * 6 7
 * 9 5
 */