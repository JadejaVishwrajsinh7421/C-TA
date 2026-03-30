// swap call by ref

#include <stdio.h>

void swapByRef(int*, int*);

void main()
{
    int a, b;
    printf("enter the two numbers\n");
    scanf("%d %d", &a, &b);

    swapByRef(&a, &b);
    printf("After swap func a= %d b= %d\n", a, b);
}

void swapByRef(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("inside func a = %d b=%d\n",*a,*b);
}