#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    char subject[50];
    int bookID;
};

int main() {
    struct Book b;

    printf("Enter title: ");
    fgets(b.title, 50, stdin);

    printf("Enter author: ");
    fgets(b.author, 50, stdin);

    printf("Enter subject: ");
    fgets(b.subject, 50, stdin);

    printf("Enter book ID: ");
    scanf("%d", &b.bookID);

    printf("\nBook Information:\n");
    printf("Title: %s", b.title);
    printf("Author: %s", b.author);
    printf("Subject: %s", b.subject);
    printf("Book ID: %d\n", b.bookID);

    return 0;
}
