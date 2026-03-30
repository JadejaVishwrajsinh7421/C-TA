// Find Maximum Element in a 2-D Array Using Pointers.

#include <stdio.h>

void main()
{
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[r][c];

    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
        {
            printf("arr[%d][%d]", i, j);
            scanf("%d", (*(a + i) + j));
        }
    int max = *(*(a + 0) + 0);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (*(*(a + i) + j) > max)
                max = *(*(a + i) + j);

    printf("Maximum element = %d", max);
}
