#include <stdio.h>
int multi(int a);
int main()
{ 
  int a;
  printf("multiplication table\n");
  printf("Enter the number ");
  scanf("%d",&a);
  multi(a); 
  return 0;
}
int multi(int a){
 for(int i=1;i<=10;i++){
    printf("        %d\n",a*i);
 }
}