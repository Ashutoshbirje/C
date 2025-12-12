//find index of highest element in array 
//write a program to calculate sum of element in array having EVEN index 
//avoiding index 2 and index which is greater than 6
 #include <stdio.h>
int main()
{
 int arr[8];
 int sum=0;
 int arr2[8]={0,1,2,3,4,5,6,7};
 printf("Enter array element\n");
 for(int i=0;i<8;i++){
    scanf("%d",&arr[i]);
 }
 printf("Array Element\n");
  for(int i=0;i<8;i++){
    printf("%d ",arr[i]);
 }
 printf("\n");
 printf("Array Index\n");
  for(int i=0;i<8;i++){
    printf("%d ",arr2[i]);
 }
printf("\n");
 for(int i=0;i<8;i++){
  if(i==2){
            sum=sum;
            continue;  
        }
  else if(i%2==0){
   if(i>6){
      break;
   }
   else{
      sum=sum+arr[i];
   }  
   }
   }
printf("Expected sum\n"); 
    printf("%d",sum); 
return 0;
}


// #include <stdio.h>
// int main()
// {
//  int arr1[5]={1,2,3,4,5};
//  int arr2[5]={6,7,8,9,10};
//  int *ptr1=arr1;
//  int *ptr2=arr2;
// //  int *ptr3;
// //  int *ptr4;
//  int *ptr3=ptr2;
//  int *ptr4=ptr1;

// //  printf("%d",*ptr1);
// printf("arr1\n");
//  for (int i =0 ; i<5; i++)
//  {
//     printf("%d ",*(ptr1+i));
//  }
//  printf("\n");

// printf("arr1\n");
//  for (int i =4 ; i>=0; i--)
//  {
//     printf("%d ",*(ptr3+i));
//  }
//  printf("\n");

//  printf("arr2\n");
//  for (int i =0 ; i<5; i++)
//  {
//     printf("%d ",*(ptr2+i));
//  }
//  printf("\n");

// printf("arr2\n");
//  for (int i =4 ; i>=0; i--)
//  {
//     printf("%d ",*(ptr4+i));
//  }
 

    
// return 0;
// }










