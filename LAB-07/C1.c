 m,// Create a structure student with roll number, name and marks of 3 subjects. Read data of N students using array of structure. 
// Calculate total and percentage for each student. Print the details of the top 3 students based on highest total marks. Also 
// print class average percentage

#include <stdio.h>
#include <string.h>

struct student {
    int roll;
    char name[50];
    float m1, m2, m3;
    float total;
    float percent;
};

void main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n], temp;

    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name); 

        printf("Enter marks in 3 subjects: ");
        scanf("%f %f %f", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].percent = (s[i].total / 300.0f) * 100.0f;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (s[i].total < s[j].total) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    int limit = (n < 3) ? n : 3;

    for (int i = 0; i < limit; i++) {
        printf("\nRank %d\n", i + 1);
        printf("Roll No: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Total Marks: %.2f\n", s[i].total);
        printf("Percentage: %.2f%%\n", s[i].percent);
    }
   
    float sumPercent = 0;
    for (int i = 0; i < n; i++) {
        sumPercent += s[i].percent;
    }
    float classAvg = sumPercent / n;

    printf("\nClass Average Percentage: %.2f%%\n", classAvg);
}