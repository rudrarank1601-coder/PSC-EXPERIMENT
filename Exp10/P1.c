// Rudra rank
// it 117

#include <stdio.h>

// Union to store book details (shares memory among members)
union book
{
    int isbn;
    char title[50];
    float price;
};

int main()
{
    union book b;

    // Input and print ISBN number
    printf("Enter ISBN number: ");
    scanf("%d", &b.isbn);
    printf("ISBN Number = %d\n", b.isbn);

    // Input and print book title (overwrites previous member)
    printf("\nEnter book title: ");
    scanf("%s", b.title);
    printf("Book Title = %s\n", b.title);

    // Input and print book price (overwrites previous member)
    printf("\nEnter book price: ");
    scanf("%f", &b.price);
    printf("Book Price = %.2f\n", b.price);

    return 0;
}
