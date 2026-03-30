// Create structure student with name, percentage and age. Read data of 5 students using array of structure. 

#include <stdio.h>

struct student {
    char name[20];
    float percentage;
    int age;
};

void  main() {
    struct student s[5];

    for (int i = 0; i < 5; i++) {
       printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: \n");
        scanf("%49s", s[i].name);

        printf("Enter percentage: \n");
        scanf("%f", &s[i].percentage);

        printf("Enter age: \n");
        scanf("%d", &s[i].age);
    }
}
