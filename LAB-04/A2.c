// swap call by value
#include <stdio.h>

void swapByVal(int, int);

void main()
{
    int a, b;
    printf("enter the two numbers\n");
    scanf("%d %d", &a, &b);

    swapByVal(a, b);
    printf("After swap func a= %d b= %d\n", a, b);
}

void swapByVal(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("inside func a = %d b=%d\n",a,b);
}