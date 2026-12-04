// Rudra rank
// it 117

#include <stdio.h>

// Structure to store item details
struct item
{
    char name[50];
    float price;
    int quantity;
};

// Function to update price and quantity using a pointer
void update(struct item *p, float price, int quantity)
{
    p->price = price;
    p->quantity = quantity;
}

int main()
{
    struct item a;
    float newprice;
    int newquantity;

    // Input initial item details
    printf("Enter item name: ");
    scanf("%s", a.name);

    printf("Enter price: ");
    scanf("%f", &a.price);

    printf("Enter quantity: ");
    scanf("%d", &a.quantity);

    // Input new price and quantity
    printf("\nEnter new price: ");
    scanf("%f", &newprice);

    printf("Enter new quantity: ");
    scanf("%d", &newquantity);

    // Call update function with address of item
    update(&a, newprice, newquantity);

    // Print updated item details
    printf("\nUpdated Item Details:\n");
    printf("Name = %s\n", a.name);
    printf("Price = %.2f\n", a.price);
    printf("Quantity = %d\n", a.quantity);

    return 0;
}
