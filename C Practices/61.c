// call by value
 #include<stdio.h>
 void swap(int a,int b);
 int main(){
 int a=10;
 int b=20;
 printf("Before the function call value of \n a=%d\n b=%d\n",a,b);
 swap(a,b);
 printf("after the function call value of \n a=%d\n b=%d\n",a,b);
 return 0;
 }
 void swap(int a,int b){
 int temp;
 printf("Before the swapping value of \n a=%d\n b=%d\n",a,b);
 temp=a;
 a=b;
 b=temp;
 printf("after the swapping value of \n a=%d\n b=%d\n",a,b);
 }
 
// call by value
//  #include<stdio.h>
//  void changevalue(int x);
//  int main(){
//      int n=100;
//      printf("before function call n=%d\n",n);
//      changevalue(n);
//      printf("after function call n= %d\n",n);
//      return 0;
//  }
//  void changevalue(int x){
//  printf("Before adding the value inside the function x=%d\n",x);
//   x=x+100;
//   printf("after adding the value inside the function x=%d\n",x);
//  }