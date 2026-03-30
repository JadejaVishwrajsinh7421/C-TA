// Copy one string into another string using Pointers.

#include <stdio.h>

void main()
{
    char s1[100], s2[100];
    char *p1 = s1, *p2 = s2;

    printf("Enter string: ");
    scanf("%s", s1);

    while (*p1 != '\0')
    {
        *p2 = *p1;
        p1++;
        p2++;
    }
    *p2 = '\0';

    printf("Copied string = %s", s2);
}