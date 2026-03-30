// Create, declare and initialise the structure employee.

#include <stdio.h>

struct employee
{
    int id;
    char name[20];
    float salary;
    int exp;
};

void main()
{
    struct employee e1;

    printf("enter emp id:\n");
    scanf("%d", &e1.id);
    printf("enter emp name:\n");
    scanf("%s", &e1.name);
    printf("enter emp salary:\n");
    scanf("%f", &e1.salary);
    printf("enter emp exp:\n");
    scanf("%d", &e1.exp);

    // initialise
    printf("ID: %d\n", e1.id);
    printf("Name: %s\n", e1.name);
    printf("Salary: %f\n", e1.salary);
    printf("Experinence:%d\n",e1.exp);
}