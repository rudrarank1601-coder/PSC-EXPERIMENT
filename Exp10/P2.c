// Rudra rank
// it 117

#include <stdio.h>

// Union to store either age or date of birth
union person
{
    int age;
    char dob[20];
};

// Structure to store person's name, age, and union data
struct data
{
    char name[50];
    int age;
    union person p;
};

int main()
{
    struct data a[10];
    int i;

    // Input details for 10 people
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", a[i].name);

        printf("Enter age: ");
        scanf("%d", &a[i].age);

        // Store DOB if age is 18 or less, otherwise store age in union
        if(a[i].age <= 18)
        {
            printf("Enter date of birth (dd-mm-yyyy): ");
            scanf("%s", a[i].p.dob);
        }
        else
        {
            a[i].p.age = a[i].age;
        }
    }

    // Print details of all 10 people
    printf("\nPerson Details:\n");

    for(i = 0; i < 10; i++)
    {
        printf("\n
