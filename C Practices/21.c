#include <stdio.h>
int main()
{
  label:
  printf("We are inside the lable");
  printf("\n");
  
  printf("Hello World");
  goto end;
  goto label;
  end:
  printf("\n");
  printf("We are at end");
return 0;
}


// #include <stdio.h>
// int main()
// {int A;
//  lable:
//  printf("Enter Your id number:");
//  printf("\n");
//  scanf("%d",&A);
//  if(A==100){
//     goto end;
//  } 
//  else{
//    printf("GO");
//    printf("\n");
//    goto lable;
//  }
//  end:
//  printf("STOP");
//  printf("Your id number is invalid");
//  return 0;
// }

#include <stdio.h>
int main()
{int num;
 for (int i = 0; i < 8; i++)
 {
  printf(" Shet number %d \n",i);
  for (int j = 0; j < 8; j++)
  {
    printf("Enter the number (Enter Zero to exit)\n");
    scanf("%d",&num);
    if(num==0){
      // break;
      //To break only single loop
      goto end;
      //To break multiple loop
    }
  }
 
 }
  end:
  
return 0;
}