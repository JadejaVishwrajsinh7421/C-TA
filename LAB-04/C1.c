// Find all prime numbers between given interval using functions

#include <stdio.h>

void primeList(int, int);
void main()
{
    int start, end;

    printf("enter the range to find prime:\n");
    scanf("%d %d", &start, &end);

    primeList(start, end);
}
void primeList(int start, int end)
{
    int n = start + 1;
    for (int i = n; i < end; i++)
    {
        int count = 0;

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                count++;
                break;
            }
        }
        // print of factors
        if (count == 0 && i > 1)
        {
            printf("%d ", i);
        }
    }
}