#include <stdio.h>
int main()
{
    int i, j;
    for(i=0;i<5;i++)
    {for(j=0;j<5;j++)
           {printf("* ");}
           printf("  \n");
     }
printf("  \n");
    for(i=0;i<5;i++)
    {for(j=0;j<=i;j++)
           {printf("* ");}
           printf("  \n");
    }
printf("  \n");
    for(i=0;i<5;i++)
    {for(j=5;j>i;j--)
           {printf("* ");}
           printf("  \n");
    }
printf("  \n");

       return 0;
}


// //exercise
 //error
// #include <stdio.h>
// void prestar(int a)
// {
//     for (int i; i < a; i++)
//     {
//         for (int j; j <= i; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
// }
// int main()
// {
//     int r;
//     printf("Enter the number of row in the pattern ");
//     scanf("%d", &r);
//     prestar(r);
//     return 0;
// }