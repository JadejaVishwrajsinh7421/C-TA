// Generate a Fibonacci series of N given numbers using the function name fibbo().

#include <stdio.h>

void fibbo()

{
    int terms;

    printf("enter the term num for fibbo series:\n");
    scanf("%d", &terms);

    int firstTerm = 0, secondTerm = 1, thirdTerm;

    for (int i = 1; i <= terms; i++)
    {
        printf("%d  ", firstTerm);

        thirdTerm = firstTerm + secondTerm;
        firstTerm = secondTerm;
        secondTerm = thirdTerm;
    }
}

void main()
{
    fibbo();
}

