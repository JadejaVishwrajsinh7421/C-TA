// Add two matrices using Pointers. 

#include <stdio.h>

void  main()
{
    int row, col;

    printf("Enter rows and columns: ");
    scanf("%d %d", &row, &col);

    int a[row][col], b[row][col], sum[row][col];

    printf("Enter elements of Matrix A:\n");
    for(int i = 0; i < row; i++)
        for(int j = 0; j < col; j++)
            scanf("%d", (*(a + i) + j));

    printf("Enter elements of Matrix B:\n");
    for(int i = 0; i < row; i++)
        for(int j = 0; j < col; j++)
            scanf("%d", (*(b + i) + j));

    for(int i = 0; i < row; i++)
        for(int j = 0; j < col; j++)
            *(*(sum + i) + j) = *(*(a + i) + j) + *(*(b + i) + j);

    printf("Sum of Matrices:\n");
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
            printf("%d ", *(*(sum + i) + j));
        printf("\n");
    }
}
