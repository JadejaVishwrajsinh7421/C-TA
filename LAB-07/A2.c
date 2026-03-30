// Create structure student with name, percentage and age. Read data of N students using array of structure.
// Print details of  student with maximum percentage

#include <stdio.h>

struct student
{
    char name[20];
    float percent;
    int age;
};

void main()
{
    struct student s[10];

    for (int i = 0; i < 10; i++)
    {
       printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: \n");
        scanf("%49s", s[i].name);

        printf("Enter percentage: \n");
        scanf("%f", &s[i].percent);

        printf("Enter age: \n");
        scanf("%d", &s[i].age);
    }

    // details of maximum percentage;

    int  maxPercent =0;

    for (int i = 0; i < 10; i++)
    {
        printf("the details of maximum percent student ");
 
        if (s[i].percent > s[maxPercent].percent)
        {
            maxPercent = i;
        }
        
    }
    printf("Name is %s , percent is %f\n\t and his age is %d ",s[maxPercent].name, s[maxPercent].percent,s[maxPercent].age);
}
