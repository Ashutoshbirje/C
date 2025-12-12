#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter marks obtained in maths=");
    scanf("%d", &a);
    printf("Enter marks obtained in science=");
    scanf("%d", &b);
    if (a >= 35 && b >= 35)
    {
        printf("You get 45 Ruppess as gift");
    }
    else if (a >= 35 || b >= 35)
    {
        printf("You get 15 Ruppess as gift");
    }
    else
    {
        printf("You get zero Ruppess as gift");
    }
    return 0;
}

// conditional operator
//  #include <stdio.h>
//  int main()
//  {
//   int a;
//   printf("Enter\n");
//   scanf("%d",&a);
//   a>5?printf("great\n"):(a==5?printf("equal\n"):printf("small\n"));
//   return 0;
//  }
