#include<stdio.h>

void science(int per,char fname[])
{
    printf("%s your admision is confirmed in science with per %d",fname,per);
}

void commerce(int per,char fname[])
{
    printf("%s your admision is confirmed in commerce with per %d",fname,per);
}

void arts(int per,char fname[])
{
    printf("%s your admision is confirmed in arts with per %d",fname,per);
}

// void test(int a,int b,int c)

void main()
{
    int per;
    char name[20] = "pari jain";

    printf("enter your percentage\n");
    scanf("%d",&per);

    if(per > 90)
    {
        science(per,name);
    }
    else if(per > 70)
    {
        commerce(per,"manthan");
    }
    else if(per > 50)
    {
        arts(per,name);
    }
    else
    {
        printf("sorry you are not eligible for admission");
    }
}