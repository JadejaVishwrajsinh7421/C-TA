// Print the sum of columns of a matrix using Pointers. 
#include <stdio.h>

void  main()
{
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[r][c];

    printf("Enter matrix elements:\n");
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", (*(a + i) + j));

    printf("\nColumn Sums:\n");
    for(int j = 0; j < c; j++)
    {
        int sum = 0;
        for(int i = 0; i < r; i++)
            sum += *(*(a + i) + j);

        printf("Column %d = %d\n", j + 1, sum);
    }

}
