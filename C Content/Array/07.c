#include <stdio.h>
int main()
{
 int stu=2;
 int sub=3;
int arr[2][3];
 for (int i = 0; i < stu; i++)
 {
    for (int j = 0; j < sub; j++)
    {
        printf("Enter the marks of student %d of subject %d:\n",i+1,j+1);
        scanf("%d",&arr[i][j]);
    }
    
 }
  for (int i = 0; i < stu; i++)
 {
    for (int j = 0; j < sub; j++)
    {
        printf("The marks of student %d of subject %d is:%d\n",i+1,j+1,arr[i][j]);

    }
    
 }
 
 
    
return 0;
}