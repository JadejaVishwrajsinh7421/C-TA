// Find the Sum and Average of 5 Numbers. 
#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[])
{
    if(argc != 6)
    {
        printf("Usage: ./a.out num1 num2 num3 num4 num5\n");
        return ;
    }

    int sum = 0;

    for(int i = 1; i <= 5; i++)
        sum += atoi(argv[i]);

    float avg = sum / 5.0;

    printf("Sum = %d\n", sum);
    printf("Average = %f\n", avg);
}