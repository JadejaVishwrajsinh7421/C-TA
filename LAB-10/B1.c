//Print positive and negative numbers in array using pointers.

#include <stdio.h>

void main()
{
    int size;

    printf("Enter size of array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter %d elements:\n", size);
    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    int *ptr = arr;   

    printf("\nPositive numbers:\n");
    for(int i = 0; i < size; i++)
    {
        if(*(ptr + i) >= 0)
        {
            printf("%d ", *(ptr + i));
        }
    }

    printf("\n\nNegative numbers:\n");
    for(int i = 0; i < size; i++)
    {
        if(*(ptr + i) < 0)
        {
            printf("%d ", *(ptr + i));
        }
    }
}
