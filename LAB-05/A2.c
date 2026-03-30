//  Pass an array in a function to print the array element

#include <stdio.h>

void passArray(int [], int );

void main()
{
    int arr[15];

    passArray(arr, 15);
    printf("print is in main func\n");
    for (int i = 0; i < 15; i++)
    {
        printf("%d ", arr[i]);
    }
}

void passArray(int array[], int size)
{
     printf("read is in udf\n");
    for (int i = 0; i < size; i++){
        printf("arr[%d] =",i);
        scanf("%d",&array[i]);
    }
}