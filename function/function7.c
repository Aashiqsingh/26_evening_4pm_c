#include<stdio.h>

// prototypes of functions
void london(int package,char fname[]);
void paris(int package,char fname[]);
void dubai(int package,char fname[]);
void goa(int package,char fname[]);

int main()
{
    char name[20] = "pari jain";
    int amount;

    printf("enter your budget :\n");
    scanf("%d",&amount);

    if(amount>=5000)
    {
        london(amount,name);
    }
    else if(amount>=4000)
    {
        paris(amount,name);
    }
    else if(amount>=3000)
    {
        dubai(amount,name);
    }
    else if(amount>=2000)
    {
        goa(amount,name);
    }
    else{
        printf("budget is low");
    }
}

void london(int package,char fname[])
{
    printf("%s your tour confirmed in london with package %d",fname,package);
}

void paris(int package,char fname[])
{
    printf("%s your tour confirmed in paris with package %d",fname,package);
}

void dubai(int package,char fname[])
{
    printf("%s your tour confirmed in dubai with package %d",fname,package);
}

void goa(int package,char fname[])
{
    printf("%s your tour confirmed in goa with package %d",fname,package);
}