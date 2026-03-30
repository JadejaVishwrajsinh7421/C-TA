// W.A.P. to add two 3*3 matrices.
#include <stdio.h>
void main()
{
    int a1[3][3], a2[3][3];

    // print in both matrix

    printf("\nEnter elements of Matrix A:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &a1[i][j]);
        }
       
    }

    // Input Matrix B
    printf("\nEnter elements of Matrix B:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &a2[i][j]);
        }
        
    }

    int sum[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum[i][j] = a1[i][j] + a2[i][j];
        }
        
    }
    printf("sum of matrices\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}