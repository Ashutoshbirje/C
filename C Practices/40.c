//calculate frequency of max occuring element(earlier position is prefer) in array
#include <stdio.h>
int main()
{ int N;
  printf("Enter the size of array: ");
  scanf("%d",&N);
  printf("\n");
  printf("Enter the element in array: \n");
  int arr[N];
    for(int i=0;i<N;i++){
      scanf("%d",&arr[i]);
    }
    int a,b=0;
    int cout=0;
    int flag=0;
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
          if(arr[i]==arr[j]){
            cout++;
          }
        }
        if(b<cout){
          b=cout;
          cout=0;
          a=arr[i];
        }
        else if(b==cout){
          flag=1;
          break;
        }
        else{
          cout=0;
        }
    }
    printf("\n");
    printf("Maximum occuring element is :%d\n",a);
    printf("Frequency of maximum occuring element is :%d\n",b);

return 0;
}


// #include <stdio.h>
// int main()
// {
//  int N;
//  printf("Enter the Number of element in the array :");
//  scanf("%d",&N);
//  printf("\n");
//  int arr[N];
//  printf("Enter the array element :");
//  for (int i = 0; i<N; i++)
//  {
// 	scanf("%d",&arr[i]);
//  }
//   for (int i = 0; i<N; i++)
//  {
// 	printf("%d ",arr[i]);
//  }
// int cout=0;
// int b,c=0;

//   for (int i = 0; i<N; i++)
//  {
// 	for (int j = 0; j<N; j++)
//    {
// 	   if(arr[i]==arr[j]){
// 		  cout++;
// 	   }
//    }
//    if (cout>=c)
//    {
// 	c=cout;
// 	cout=0;
// 	b=arr[i];
//    } 
//    else{
// 	cout=0;
//    }

//  }
//  printf("\n");
//  printf("The maximum occuring element is:");
//  printf("%d",b);
// return 0;
// }