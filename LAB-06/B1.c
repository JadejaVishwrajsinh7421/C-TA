// Demonstrate nested structure.

#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    char publication[50];
    float price;
};

void main() {
    struct Book b[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter details of Book %d:\n", i + 1);

        printf("Enter Title: ");
        scanf(" %[^\n]", b[i].title);   // Read full line including spaces

        printf("Enter Author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Enter Publication: ");
        scanf(" %[^\n]", b[i].publication);

        printf("Enter Price: ");
        scanf("%f", &b[i].price);

        printf("\n");
    }

    printf("\n--- BOOK DETAILS ---\n");
    for (int i = 0; i < 3; i++) {
        printf("\nBook %d:\n", i + 1);
        printf("Title: %s\n", b[i].title);
        printf("Author: %s\n", b[i].author);
        printf("Publication: %s\n", b[i].publication);
        printf("Price: %f\n", b[i].price);
    }
}
