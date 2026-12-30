#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int main()
{
    // char otp;

    // srand(time(0));
    // otp = rand()%26 + 97;
    // printf("otp = %c",otp);


    char otp[6];

    srand(time(0));
    
    // for(int i=0;i<6;i++)
    // {
    //     if(i%2==0)
    //     {
    //         otp[i] = rand()%26 + 65;
    //     }
    //     else{
    //         otp[i] = rand()%26 + 97;
    //     }
    // }

    for(int i=0;i<6;i++)
    {
        if(i%2==0)
        {
            otp[i] = rand()%10 + 48;
        }
        else{
            otp[i] = rand()%26 + 97;
        }
    }

    for(int i=0;i<6;i++)
    {
        printf("%c",otp[i]);
    }

}