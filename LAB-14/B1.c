// Demonstrate functions fseek() and rewind (). 

#include <stdio.h>

void main()
{
    FILE *fp;
    char ch;

    fp = fopen("seek.txt", "w+");
    fputs("Hello World", fp);

    // Move file pointer to 6th position
    fseek(fp, 6, SEEK_SET);

    ch = fgetc(fp);
    printf("Character at position 6 = %c\n", ch);

    // Reset pointer to beginning
    rewind(fp);

    ch = fgetc(fp);
    printf("First character after rewind = %c\n", ch);

    fclose(fp);
}
