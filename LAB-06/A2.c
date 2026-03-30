// Create a structure book with book title, author, publication, and price. Read the data of 3 books and display.

#include <stdio.h>
struct Book
{
    char title[30];
    char author[30];
    char publication[30];
    int price;
};

void main()
{
    struct Book b1, b2, b3;

    printf("-------------details of book b1---------------\n");
    printf("book title:\n");
    scanf("%S", b1.title);
    printf("book author:\n");
    scanf("%s", b1.author);
    printf("book publication:\n");
    scanf("%s", b1.publication);
    printf("book price:\n");
    scanf("%d", &b1.price);

    printf("-------------details of book b2---------------\n");
    printf("details of book b1 %d\n");
    printf("book title:\n");
    scanf("%s", b2.title);
    printf("book author:\n");
    scanf("%s", b2.author);
    printf("book publication:\n");
    scanf("%s", b2.publication);
    printf("book price:\n");
    scanf("%d", &b2.price);

    printf("-------------details of book b3---------------\n");
    printf("details of book b1 %d\n");
    printf("book title:\n");
    scanf("%s", b3.title);
    printf("book author:\n");
    scanf("%s", b3.author);
    printf("book publication:\n");
    scanf("%s", b3.publication);
    printf("book price:\n");
    scanf("%d", &b3.price);

    // display

    printf("-------------details of book b1---------------\n");
    printf("Title       : %s\n", b1.title);
    printf("Author      : %s\n", b1.author);
    printf("Publication : %s\n", b1.publication);
    printf("Price       : %f\n", b1.price);

    printf("-------------details of book b2---------------\n");
    printf("Title       : %s\n", b2.title);
    printf("Author      : %s\n", b2.author);
    printf("Publication : %s\n", b2.publication);
    printf("Price       : %f\n", b2.price);

    printf("-------------details of book b3---------------\n");
    printf("Title       : %s\n", b3.title);
    printf("Author      : %s\n", b3.author);
    printf("Publication : %s\n", b3.publication);
    printf("Price       : %f\n", b3.price);
}