// o copy a string into another string without using the built-in function

#include <stdio.h>

void main()
{
    char str1[100], str2[100];
    int i;
    
    printf("enter the string in str1:\n");
    scanf("%[^\n]s", str1);

    for ( i = 0; str1[i] != '\0'; i++)
    {
        str2[i] = str1[i];
    }
    str2[i] ='\0';

    printf("the original string %s\n", str1);

    printf("the copied string %s\n", str2);
}