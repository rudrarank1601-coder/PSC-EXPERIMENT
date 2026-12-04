#include <stdio.h>

struct product
{
    int id;
    char name[50];
    float price;
};

void search(struct product p[], int n, int id)
{
    int i, flag = 0;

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

    if(flag == 0)
        printf("\nProduct not found");
}

int main()
{
    struct product p[10];
    int n, i, id;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%s", p[i].name);

        printf("Enter product price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter ID to search: ");
    scanf("%d", &id);

    search(p, n, id);

    return 0;
}
