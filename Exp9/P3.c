// Rudra rank
// it 117

#include <stdio.h>
#include <string.h>

// Structure to store product details
struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[10], temp;
    int n, i, j;

    // Get number of products
    printf("Enter number of products: ");
    scanf("%d", &n);

    // Input details for each product
    for(i = 0; i < n; i++)
    {
        printf("\nEnter product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%s", p[i].name);

        printf("Enter product price: ");
        scanf("%f", &p[i].price);
    }

    // Sort products alphabetically by name
    for(i = 0; i < n - 1; i++)
    {
        for(j = i +
