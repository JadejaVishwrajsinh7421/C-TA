// Define a structure called Players which describes details like p_name, team, score, average. Write a program to read data for  
// N players and arrange p_name in alphabetical order

#include <stdio.h>
#include <string.h>

struct Players {
    char p_name[50];
    char team[50];
    int score;
    float average;
};

void main() {
    int n;

    printf("Enter number of players: ");
    scanf("%d", &n);

    struct Players p[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details of Player %d:\n", i + 1);

        printf("Player Name: ");
        scanf("%s", p[i].p_name);

        printf("Team: ");
        scanf("%s", p[i].team);

        printf("Score: ");
        scanf("%d", &p[i].score)
        ;

        printf("Average: ");
        scanf("%f", &p[i].average);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(p[i].p_name, p[j].p_name) > 0) {
                struct Players temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // Print sorted data
    for (int i = 0; i < n; i++) {
        printf("\nPlayer %d:\n", i + 1);
        printf("Name    : %s\n", p[i].p_name);
        printf("Team    : %s\n", p[i].team);
        printf("Score   : %d\n", p[i].score);
        printf("Average : %f\n", p[i].average);
    }

   
}
