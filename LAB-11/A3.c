// Find the length of the string using Pointers. 

#include <stdio.h>

void main()
{
    char str[100], *p;
    int len = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    p = str;

    while(*p != '\0')
    {
        len++;
        p++;
    }

    printf("Length = %d", len);
}
