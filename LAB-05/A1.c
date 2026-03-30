// Find the factorial of a number using a function and a recursive function
// ------------using recursive ----

#include <stdio.h>

int factFunc(int);
int factRecursive(int);
void main()
{
    int getNum;
    printf("enter the given num to find factorial\n");
    scanf("%d", &getNum);

    int num1 = factFunc(getNum);
    printf("the normal func factorial of %d is %d\n", getNum, num1);

    int num2 = factRecursive(getNum);
    printf("the Recursive func factorial of %d is %d\n", getNum, num2);
}

int factFunc(int factNum)
{
    int val = 1;
    for (int i = factNum; i >= 1; i--)
    {
        val = val * i;
    }
    return val;
}

int factRecursive(int factNum)
{
    if (factNum == 0 || factNum == 1)
    {
        return 1;
    }
    else
    {
        return factNum * factRecursive(factNum - 1);
    }
}