#include <stdio.h>
#define MAXGIRL 4
#define MAXITEM 3

int main(){
int value[MAXGIRL][MAXITEM];
int girl_total[MAXGIRL],item_total[MAXITEM];
int i,j,grand_total;
printf("Input Data\n");
printf("Enter values ,one at a time,row-wise\n\n");
for (int j = 0; j < MAXGIRL; j++)
{
    for (int i = 0; i < MAXITEM; i++)
    {
          scanf("%3d",&value[j][i]);
          printf("%3d",value[j][i]);
    }
    printf("\n");
}

printf("cout:\n");
for (int j = 0; j < MAXGIRL; j++)
{  int total=0;
    for (int i = 0; i < MAXITEM; i++)
    {
        total=total+value[j][i];
    }
    girl_total[j]=total;
}
for (int j = 0; j < MAXGIRL; j++)
{ 
    printf(" Salesgirle[%d]= %3d\n",j+1,girl_total[j]);
}
printf("cout:\n");
for (int j = 0; j <MAXITEM; j++)
{  int total=0;
    for (int i = 0; i <MAXGIRL ; i++)
    {
        total=total+value[i][j];
    }
    item_total[j]=total;
}
for (int j = 0; j < MAXITEM; j++)
{ 
    printf(" Item[%d]= %3d\n",j+1,item_total[j]);
}
return 0;
}