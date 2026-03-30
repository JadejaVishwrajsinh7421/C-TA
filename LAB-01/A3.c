// check prime

#include <stdio.h>

void main()
{
    int checkprime;
    printf("enter number to check the primr or not.\n");
    scanf("%d", &checkprime);

    if (checkprime <= 1)
    {
        printf("the number %d is not prime:", checkprime);
    }
    else
    {
        int count =0;
        for (int i = 2; i < checkprime; i++)
        {
            if (checkprime % i == 0)
            {
                count++;
                break;
            }
        }
        if (count == 0)
        {
            printf("The given number %d is  prime", checkprime);
        }
        else
        {
            printf("The given number %d is not prime", checkprime);
        }
    }
}