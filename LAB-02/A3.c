// W.A.P. to calculate the length of a string without using the inbuilt function.
#include <stdio.h>

void main()
{
    char str[20];
    int count = 0;

    printf("Enter the string: ");
    scanf("%[^\n]s", str);

    while (str[count] != '\0')
    {
        count++;
    }
    printf("the length of string is %d",count);
}