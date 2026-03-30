//Demonstrate functions fprintf(), fscanf(), fputc(), fgetc()
#include <stdio.h>

void main()
{
    FILE *fp;
    char ch;
    int age;
    char name[20];

    fp = fopen("demo.txt", "w");
    fprintf(fp, "John 25");  
    
    fclose(fp);

    fp = fopen("demo.txt", "r");
    fscanf(fp, "%s %d", name, &age); 
    
    fclose(fp);

    printf("Name: %s\nAge: %d\n", name, age);

    // Demonstrate fputc and fgetc
    fp = fopen("char.txt", "w");
    fputc('A', fp);
    fclose(fp);

    fp = fopen("char.txt", "r");
    ch = fgetc(fp);
    printf("Character from file: %c\n", ch);
    fclose(fp);
}
