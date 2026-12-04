// Rudra rank
// it 117

#include <stdio.h>

// Structure to store product details
struct product
{
    int id;
    char name[50];
    float price;
};

// Function to search for a product by ID
void search(struct product p[], int n, int id)
{
    int i, flag = 0;

    // Loop through products to find matching ID
    for(i = 0; i < n; i++)
    {
        if(p[i].id == id)
        {
            printf("\nProduct Name = %s", p[i].name);
            printf("\nProduct Price = %.2f", p[i].price);
            flag = 1;
            break;
        }
    }

    // Print message if product was not found
    if(flag == 0)
        printf("\nProduct not found");
}

int main()
{
    struct product p[10];
    int n, i, id;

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

    // Get product ID to search
    printf("\nEnter ID to search: ");
    scanf("%d", &id);

    // Call search function
    search(p, n, id);

    return 0;
}
