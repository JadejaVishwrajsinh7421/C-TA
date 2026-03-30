// to perform an insertion operation on 1 – D array

#include <stdio.h>

void main()
{
    int a[10], i, pos, no;

    printf("Enter 5 elements:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nEntered Elements are:\n");
    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n\nEnter the position where you want to insert: ");
    scanf("%d", &pos);

    printf("Enter the new element value: ");
    scanf("%d", &no);

    // shift elements to right
    for(i = 4; i >= pos - 1; i--)
    {
        a[i + 1] = a[i];    
    }

    // insert new element
    a[pos - 1] = no;

    printf("\nUpdated Elements:\n");
    for(i = 0; i < 6; i++)
    {
        printf("%d ", a[i]);
    }
}
