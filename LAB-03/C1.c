//  Find given number is prime or not using a function.

#include <stdio.h>

void checkPrime()
{
    int getnum;
    printf("enter num to check:\n");
    scanf("%d", &getnum);

    int count = 0;
    for (int i = 2; i < getnum; i++)
    {
        if (getnum % i == 0)
        {
            count++;
        }
    }
    if (count > 0)
    {
        printf("%d is not prime number", getnum);
    }
    else
    {
        printf("%d is  prime number", getnum);
    }
}

void main()
{
    checkPrime();
}

