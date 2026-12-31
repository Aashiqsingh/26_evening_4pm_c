#include<stdio.h>

void findGrade(float); //function declaration

void main()
{
    findGrade(87.98);

    findGrade(94);

    findGrade(54.78);
}

void findGrade(float per)
{
    if(per>90)
    {
        printf("\nGrade A");
    }
    else if(per>80)
    {
        printf("\nGrade B");
    }
    else if(per>70)
    {
        printf("\nGrade C");
    }
    else if(per>60)
    {
        printf("\nGrade D");
    }
    else if(per>50)
    {
        printf("\nGrade E");
    }
    else{
        printf("\nFail");
    }
}
