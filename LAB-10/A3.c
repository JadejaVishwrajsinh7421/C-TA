// Find even and odd numbers in array using pointer.

#include <stdio.h>

void main()
{
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    int *ptr = arr;

    printf("\nEven numbers:\n");
    for (int i = 0; i < size; i++)
    {
        if (*(ptr + i) % 2 == 0)
        {
            printf("%d ", *(ptr + i));
        }
    }

    printf("\n\nOdd numbers:\n");
    for (int i = 0; i < size; i++)
    {
        if (*(ptr + i) % 2 != 0)
        {
            printf("%d ", *(ptr + i));
        }
    }
}
