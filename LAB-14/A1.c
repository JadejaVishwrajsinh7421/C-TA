// Create, open and close a file. 

#include <stdio.h>

void main()
{
    FILE *fp;

    fp = fopen("demo.txt", "w");

    if(fp == NULL)
    {
        printf("File not created!");
        return ;
    }

    printf("File created and opened successfully.\n");

    fclose(fp);

    printf("File closed.");
}
