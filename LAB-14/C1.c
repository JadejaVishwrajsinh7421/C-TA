// Copy one file to another file

#include <stdio.h>

void main()
{
    FILE *src, *dest;
    char ch;

    src = fopen("seek.txt", "r");
    dest = fopen("copy.txt", "w");

    if(src == NULL || dest == NULL)
    {
        printf("File error!");
        return ;
    }

    while((ch = fgetc(src)) != EOF)
    {
        fputc(ch, dest);
    }

    printf("File copied successfully!");

    fclose(src);
    fclose(dest);

    return ;
}
