#include<stdio.h>

void areaOfCircle(int a)
{
    int r;
    float pie = 3.14;

    printf("Enter radius of circle: ");
    scanf("%d", &r);
    float ans = r * r * pie;
    printf("Area of circle is %f", ans);
}

void main()
{

    areaOfCircle();
}