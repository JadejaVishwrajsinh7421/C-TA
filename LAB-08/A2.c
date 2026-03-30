// Define a union called Players which describes details like p_name, team, score, average. 
// Write a program to read data for 3 players and print that data

#include <stdio.h>

union Players {
    char p_name[50];
    char team[50];
    int score;
    float average;
};

int main() {

    union Players p[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter Player Name: ");
        scanf("%s", p[i].p_name);
        printf("Stored Name: %s\n", p[i].p_name);

        printf("Enter Team Name: ");
        scanf("%s", p[i].team);
        printf("Stored Team: %s\n", p[i].team);

        printf("Enter Score: ");
        scanf("%d", &p[i].score);
        printf("Stored Score: %d\n", p[i].score);

        printf("Enter Average: ");
        scanf("%f", &p[i].average);
        printf("Stored Average: %.2f\n", p[i].average);

        // NOTE: Only the LAST value remains valid because it's a union
    }

    for (int i = 0; i < 3; i++) {
        printf("\nPlayer %d Final Value:\n", i + 1);
        printf("Average (last stored) = %f\n", p[i].average);
    }

    return 0;
}
