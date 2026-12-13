// Write a C program using structures to store the details of 5 books in a library. Each book should contain a book ID, book name, author name, and price. The program should accept the details of all 5 books and display them on the screen.

#include <stdio.h>

struct books
{
    int book_id;
    char book_name[89];
    char author_name[89];
    float book_price;
};

int main()
{
    struct books e[5];

    // Accept details of 5 books
    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter details of Book %d:\n", i + 1);

        printf("Enter the book ID: ");
        scanf("%d", &e[i].book_id);

        printf("Enter the name of the book: ");
        scanf(" %[^\n]", e[i].book_name);

        printf("Enter the name of the author: ");
        scanf(" %[^\n]", e[i].author_name);

        printf("Enter the price of the book: ");
        scanf("%f", &e[i].book_price);
    }

    // Display details of 5 books
    printf("\n\n===== LIBRARY BOOK DETAILS =====\n");

    for (int i = 0; i < 5; i++)
    {
        printf("\nDetails of Book %d:\n", i + 1);

        printf("Book ID: %d\n", e[i].book_id);
        printf("Book Name: %s\n", e[i].book_name);
        printf("Author Name: %s\n", e[i].author_name);
        printf("Book Price: %.2f\n", e[i].book_price);
    }

    return 0;
}
