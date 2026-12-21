#include<stdio.h>
void main()
{
    int marks[6],add=0;

    for(int i=0;i<6;i++)
    {
        printf("Enter marks of student %d: ",i+1);
        scanf("%d",&marks[i]);
    }

    

    for(int i=0;i<6;i++)
    {
        printf("Marks of student %d: %d\n",i+1,marks[i]);
        add = add + marks[i];
    }

    printf("Total marks: %d\n",add);

    float per;
    per = (add/6);
    printf("Percentage: %.2f\n",per);

    if(per>90)
    {
        printf("Grade: A\n");
    }
    else if(per>80)
    {
        printf("Grade: B\n");
    }
}

19 76 45 89 34

45 
100

not 
45 found element  at 3rd position