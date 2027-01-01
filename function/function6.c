#include<stdio.h>


int isPrime(int num)
{
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            return 0;
            break;
        }
    }
    return 1;
}


void main()
{

    int ans = isPrime(17);

    printf(ans == 1 ? "Prime" : "Not Prime");


    // if(ans == 1)
    // {
    //     printf("Prime");
    // }
    // else{
    //     printf("Not Prime");
    // }

}