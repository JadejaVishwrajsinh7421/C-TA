// Define a struct called Players which describes details like p_name, team, score, average. 
// Write a program to read data for 3 players and print that data

#include <stdio.h>

struct Players {
    char p_name[20];
    char team[20];
    int score;
    float average;
};

int main() {
    struct Players p[3];

    for (int i = 0; i < 3; i++) {
        printf("\nEnter details of Player %d:\n", i + 1);

        printf("Player Name: ");
        scanf("%s", p[i].p_name);

        printf("Team Name: ");
        scanf("%s", p[i].team);

        printf("Score: ");
        scanf("%d", &p[i].score);

        printf("Average: ");
        scanf("%f", &p[i].average);
    }

    for (int i = 0; i < 3; i++) {
        printf("\nPlayer %d:\n", i + 1);
        printf("Name      : %s\n", p[i].p_name);
        printf("Team      : %s\n", p[i].team);
        printf("Score     : %d\n", p[i].score);
        printf("Average   : %.2f\n", p[i].average);
    }
}
