// Allocate dynamic memory for a structure variable. 

#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

void main()
{
    struct Student *s;

    s = (struct Student*) malloc(sizeof(struct Student));

    printf("Enter roll, name, marks:\n");
    scanf("%d %s %f", &s->roll, s->name, &s->marks);

    printf("\nStudent Details:\n");
    printf("Roll = %d\n", s->roll);
    printf("Name = %s\n", s->name);
    printf("Marks = %.2f\n", s->marks);

    free(s);
}
