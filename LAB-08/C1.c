// Define a structure called Players which describes details like p_name, team, score and average. Write a program to read data
// for N players using array of structure. Calculate the highest score and display the details of the top 3 players based on score.
// Also arrange all players in alphabetical order of p_name and print the sorted list.

#include <stdio.h>
#include <string.h>

struct Players
{
    char p_name[50];
    char team[50];
    int score;
    float average;
};

void  main()
{
    int n;
    printf("Enter number of players: ");
    scanf("%d", &n);

    struct Players p[n];

    // read player info
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details of Player %d:\n", i + 1);

        printf("Player Name: ");
        scanf("%s", p[i].p_name);

        printf("Team: ");
        scanf("%s", p[i].team);

        printf("Score: ");
        scanf("%d", &p[i].score);

        printf("Average: ");
        scanf("%f", &p[i].average);
    }

    // top 3 player by score
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (p[j].score > p[i].score)
            {
                struct Players temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // print 3 player
    int top = (n < 3) ? n : 3;
    printf("\n ---------TOP %d PLAYERS BASED ON SCORE------------\n", top);
    for (int i = 0; i < top; i++)
    {
        printf("\nRank %d:\n", i + 1);
        printf("Name    : %s\n", p[i].p_name);
        printf("Team    : %s\n", p[i].team);
        printf("Score   : %d\n", p[i].score);
        printf("Average : %.2f\n", p[i].average);
    }

    //  sort alpbhabet by name
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(p[i].p_name, p[j].p_name) > 0)
            {
                struct Players temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // Print all player
    printf("\n--------- PLAYERS SORTED ALPHABETICALLY  -------\n");
    for (int i = 0; i < n; i++)
    {
        printf("\nPlayer %d:\n", i + 1);
        printf("Name    : %s\n", p[i].p_name);
        printf("Team    : %s\n", p[i].team);
        printf("Score   : %d\n", p[i].score);
        printf("Average : %.2f\n", p[i].average);
    }

}
