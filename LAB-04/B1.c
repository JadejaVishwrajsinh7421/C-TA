// Perform the task of reversing a number and return that number, then check given number is a palindrome or not.

#include <stdio.h>
int reverseNum(int);

void main()
{
    int getnum;
    printf("enter number to check palindrome or not:\n");
    scanf("%d", &getnum);
    int revNum ;

    revNum = reverseNum(getnum);
    printf("the original num is %d\n", getnum);
    printf("the reversed num is %d\n", revNum);

    if (getnum == revNum)
    {
        printf("the number is palindrome \\n");
    }
    else
    {
        printf("the number is not palindrome \n");
    }
}

int reverseNum(int num)
{
    int remainder, revNum = 0;

    while (num != 0)
    {
        remainder = num % 10;
        revNum = remainder + (revNum * 10);
        num = num /10;
    }
    return revNum;
}
