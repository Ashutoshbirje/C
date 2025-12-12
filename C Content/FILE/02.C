#include <stdio.h>
int main()
{
 FILE*ptr=NULL;

// //********* Reading a file *********
ptr=fopen("Numfile.txt","r");
if(ptr==NULL){
    printf("This file dose not exsit\n");
}
else{
int arr[10];
for(int i=0;i<10;i++){
    fscanf(ptr,"%d",&arr[i]);
}
for(int i=0;i<10;i++){
    printf("%d\n",arr[i]);
}
}
fclose(ptr);
return 0;
}