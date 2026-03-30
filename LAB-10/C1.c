// Sort array using pointers.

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

    int *p = arr;  
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (*(p + j) < *(p + i))
            {
                int temp = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = temp;
            }
        }
    }

    printf("\nSorted array:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(p + i));
    }
}

