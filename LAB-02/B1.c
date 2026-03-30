// W.A.P. to reverse a string without using the built-in function.

#include <stdio.h>

void main()
{
    char str[20];
    char revstr[20];
    int len = 0;
    printf("Enter the string: ");
    scanf("%[^\n]s",str);

    while (str[len] != '\0')
    {
        len++;
    }

    int i, j;
    for (i = len - 1 ,j=0; i >= 0; i--,j++)
    {
        revstr[j] = str[i];
       
    }
    revstr[j] ='\0';
    printf("revers str %s",revstr);
}