// Write a program that demonstrates the use of realloc (). 

#include <stdio.h>
#include <stdlib.h>

void main()
{
    int n, *p;

    printf("Enter initial size: ");
    scanf("%d", &n);

    p = (int*) malloc(n * sizeof(int));

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("\nEnter new size: ");
    scanf("%d", &n);

    p = (int*) realloc(p, n * sizeof(int));

    printf("Enter %d elements (new size):\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("\nFinal array:\n");
    for(int i = 0; i < n; i++)
        printf("%d ", p[i]);

    free(p);
}
