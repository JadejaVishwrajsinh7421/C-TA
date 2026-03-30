// Count Vowels in a String

#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[])
{
    if(argc != 2)
    {
        printf("Usage: ./a.out string\n");
        return 0;
    }

    char *str = argv[1];
    int count = 0;

    while(*str)
    {
        char ch = tolower(*str);

        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
            count++;

        str++;
    }

    printf("Vowel Count = %d\n", count);

    return 0;
}

