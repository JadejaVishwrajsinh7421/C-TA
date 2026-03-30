// Find the maximum number from two numbers. 

#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[])
{
    if(argc != 3)
    {
        printf("Usage: ./a.out num1 num2\n");
        return ;
    }

    int a = atoi(argv[1]);
    int b = atoi(argv[2]);

    if(a > b)
        printf("Max = %d\n", a);
    else
        printf("Max = %d\n", b);

    
}
