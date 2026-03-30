// Find the maximum number between two numbers using a function.

#include <stdio.h>

void maxNum()
{
    int n1, n2;
    printf("enter two numbers");
    scanf("%d %d", &n1, &n2);

    if (n1 > n2)
    {
        printf("%d is maximum number", n1);
    }
    else
    {
        printf("%d is maximum number", n2);
    }
}

void main()
{
    maxNum();
}
