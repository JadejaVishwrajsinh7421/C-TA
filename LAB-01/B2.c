#include <stdio.h>

void main()
{

    int getnum,n, remainder, reverse=0;
    printf("Enter number to get reverse:\n");
    scanf("%d", &getnum);

    n = getnum;

    while (n != 0)
    {
        remainder = n % 10;
        reverse =  remainder + (10 * reverse);
        n = n / 10;
    }
    printf("the given number is %d and reverse number is %d \n", getnum, reverse);
}