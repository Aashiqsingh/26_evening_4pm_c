#include<stdio.h>

void main()
{
    int i;

    // for(i=1;i<=5;i++) // row
    // {
    //     for(int j=1;j<=5;j++) // col
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // for(i=1;i<=5;i++) // row
    // {
    //     for(int j=1;j<=5;j++) // col
    //     {
    //         printf("%d",i);
    //     }
    //     printf("\n");
    // }


    // for(i=1;i<=5;i++) // row
    // {
    //     for(int j=1;j<=5;j++) // col
    //     {
    //         printf("%c",j+64);
    //     }
    //     printf("\n");
    // }

    // for(i=1;i<=5;i++) // row
    // {
    //     for(char j='A';j<='E';j++) // col
    //     {
    //         printf("%c",j);
    //     }
    //     printf("\n");
    // }

    // for(i=1;i<=5;i++) // row
    // {
    //     int n=97;
    //     for(int j=1;j<=5;j++) // col
    //     {
    //         printf("%c",n++);
    //     }
    //     printf("\n");
    // }

    for(i=1;i<=5;i++) // row
    {
        for(int j=5;j>=1;j--)
        {
            printf("%d",j);
        }
        printf("\n");
    }
}
/*


54321
54321
54321
54321
54321

EDCBA
EDCBA
EDCBA
EDCBA
EDCBA



ABCDE
ABCDE
ABCDE
ABCDE
ABCDE


*****
*****
*****
*****
*****

12345
12345
12345
12345
12345


11111
22222
33333
44444
55555


*/