/*8.C Program to Declare a structure Book with the following members:
bookid; bookname; author; price; year; pages; publisher
Accept the input of a book and display all the book details*/

#include <stdio.h>

struct Book
{
    int bookid;
    char bookname[100];
    char author[100];
    float price;
    int year;
    int pages;
    char publisher[100];
};

void input(struct Book *b)
{
    printf("Enter Book ID: ");
    scanf("%d", &b->bookid);

    printf("Enter Book Name: ");
    scanf(" %[^\n]", b->bookname);

    printf("Enter Author: ");
    scanf(" %[^\n]", b->author);

    printf("Enter Price: ");
    scanf("%f", &b->price);

    printf("Enter Year: ");
    scanf("%d", &b->year);

    printf("Enter Pages: ");
    scanf("%d", &b->pages);

    printf("Enter Publisher: ");
    scanf(" %[^\n]", b->publisher);
}

void display(struct Book b)
{
    printf("\n----- Book Details -----\n");
    printf("Book ID   : %d\n", b.bookid);
    printf("Book Name : %s\n", b.bookname);
    printf("Author    : %s\n", b.author);
    printf("Price     : %.2f\n", b.price);
    printf("Year      : %d\n", b.year);
    printf("Pages     : %d\n", b.pages);
    printf("Publisher : %s\n", b.publisher);
}

int main()
{
    struct Book b;

    input(&b);
    display(b);

    return 0;
}