// Create structure student with name, percentage and age. Read data of N students using array of structure. Arrange student
// data alphabetically and print all data

#include <stdio.h>
#include <string.h>

struct student
{
    char name[20];
    float percent;
    int age;
};

void main()
{
    int n ;
    printf("enter the size of array");
    scanf("%d",&n);

    struct student s[n], temp;

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: \n");
        scanf("%49s", s[i].name);

        printf("Enter percentage: \n");
        scanf("%f", &s[i].percent);

        printf("Enter age: \n");
        scanf("%d", &s[i].age);
    }

    // sort
    
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(s[i].name, s[j].name) > 0)
            {
                // swap
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    printf("students details:\n");

    for (int i = 0; i < n; i++)
    {
        printf("\nName: %s\n", s[i].name);
        printf("Percentage: %f\n", s[i].percent);
        printf("Age: %d\n", s[i].age);
    }
}