
#include <stdio.h>

struct Book
{
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b[100];
    int n, i, expensive = 0;
    float sum = 0, average;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter book %d details:\n", i + 1);

        printf("Enter title: ");
        scanf(" %[^\n]", b[i].title);

        printf("Enter author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Enter price: ");
        scanf("%f", &b[i].price);

        sum = sum + b[i].price;

        if(b[i].price > b[expensive].price || i == 0)
        {
            expensive = i;
        }
    }

    printf("\nBook List:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nTitle: %s", b[i].title);
        printf("\nAuthor: %s", b[i].author);
        printf("\nPrice: %.2f\n", b[i].price);
    }

    average = sum / n;

    printf("\nMost Expensive Book:\n");
    printf("Title: %s\n", b[expensive].title);
    printf("Author: %s\n", b[expensive].author);
    printf("Price: %.2f\n", b[expensive].price);

    printf("\nAverage Price = %.2f\n", average);

    return 0;
}
