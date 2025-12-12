#include <stdio.h>
int main()
{
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    printf("the address of position 2 of the array is %d\n", &arr[0]);
    printf("the address of position 2 of the array is %d\n", arr);
    printf("the address of position 3 of the array is %d\n", &arr[3]);
    printf("the address of position 3 of the array is %d\n", &arr[3]);

    printf("the address of position 2 of the array is %d\n",*( &arr[0]));//using pointer
    printf("the address of position 2 of the array is %d\n", arr[0]);//repersent by genral method
    printf("the address of position 2 of the array is %d\n",*( arr+0));// using arithematic operation
    printf("the address of position 3 of the array is %d\n",*( &arr[3]));
    printf("the address of position 3 of the array is %d\n",arr[3]);
    printf("the address of position 3 of the array is %d\n",*( arr+3));
    return 0;
}