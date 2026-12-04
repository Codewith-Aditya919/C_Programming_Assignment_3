#include <stdio.h>

struct Book
{
    char name[50];
    char author[50];
    float price;
    int pages;
};

void readBook(struct Book *ptr)
{
    printf("Enter book name: ");
    scanf(" %[^\n]", ptr->name);

    printf("Enter author name: ");
    scanf(" %[^\n]", ptr->author);

    printf("Enter book price: ");
    scanf("%f", &ptr->price);

    printf("Enter number of pages: ");
    scanf("%d", &ptr->pages);
}

void displayBook(struct Book *ptr)
{
    printf("\n--- Book Information ---\n");
    printf("Book Name   : %s\n", ptr->name);
    printf("Author Name : %s\n", ptr->author);
    printf("Price       : %.2f\n", ptr->price);
    printf("Pages       : %d\n", ptr->pages);
}

int main()
{
    struct Book b;
    struct Book *ptr;

    ptr = &b;

    readBook(ptr);
    displayBook(ptr);

    return 0;
}
