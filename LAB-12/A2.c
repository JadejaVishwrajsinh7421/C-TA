// Calculate the sum of n numbers entered by the user using malloc (). 

#include <stdio.h>
#include <stdlib.h>

void main() 
{
    int n, *p, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    p = (int*) malloc(n * sizeof(int));

    printf("Enter %d numbers:\n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", p + i);
        sum += *(p + i);
    }

    printf("Sum = %d", sum);

    free(p);
}
