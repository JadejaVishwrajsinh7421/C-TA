// Perform the addition of two numbers. in command line

#include <stdio.h>
#include <stdlib.h>

void main(int argCount, char *argValues[])
{
    int num1, num2, sum;

    if(argCount != 3)
    {
        printf("Usage: ./a.out num1 num2\n");
        return ;
    }

    num1 = atoi(argValues[1]);
    num2 = atoi(argValues[2]);
    sum = num1 + num2;

    printf("Sum = %d\n", sum);
}
