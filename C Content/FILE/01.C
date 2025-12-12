#include <stdio.h>
int main()
{
 FILE*ptr=NULL;

// //********* Reading a file *********
ptr=fopen("Numfile.txt","r");
// int num;
// int num2;
// fscanf(ptr,"%d",&num);
// fscanf(ptr,"%d",&num2);
// printf("The first number in file is %d\n",num);
// printf("The second number in file is %d\n",num2);

int arr[10];
for(int i=0;i<10;i++){
    fscanf(ptr,"%d",&arr[i]);
}
for(int i=0;i<10;i++){
    printf("%d\n",arr[i]);
}
fclose(ptr);
return 0;
}