// Count Even and Odd. 
#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[])
{
    int even = 0, odd = 0;

    if(argc < 2)
    {
        printf("Usage: ./a.out num1 num2 ...\n");
        return;
    }

    for(int i = 1; i < argc; i++)
    {
        int x = atoi(argv[i]);
        if(x % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even Count = %d\n", even);
}