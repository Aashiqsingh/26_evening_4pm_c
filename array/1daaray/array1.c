#include<stdio.h>

void main()
{
//               0  1  2  3  4
    // int s1[5] = {87,67,90,88,79};

    // printf("size of array = %d",sizeof(s1));

    // printf("first subject marks = %d",s1[0]);
    // printf("\nsecond subject marks = %d",s1[1]);
    // printf("\nthird subject marks = %d",s1[2]);
    // printf("\nfourth subject marks = %d",s1[3]);
    // printf("\nfifth subject marks = %d",s1[4]);


    float marks[4];
    marks[0] = 87.5;
    marks[1] = 67.5;
    marks[2] = 90.5;
    marks[3] = 88.5;

    printf("first subject marks = %f",marks[0]);
    printf("\nsecond subject marks = %f",marks[1]);
    printf("\nthird subject marks = %f",marks[2]);
    printf("\nfourth subject marks = %f",marks[3]);
    printf("\nsize of array = %d",sizeof(marks));
}