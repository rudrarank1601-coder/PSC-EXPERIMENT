#include <stdio.h>

union person
{
    int age;
    char dob[20];
};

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

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", a[i].name);

        printf("Enter age: ");
        scanf("%d", &a[i].age);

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

    printf("\nPerson Details:\n");

    for(i = 0; i < 10; i++)
    {
        printf("\nName: %s", a[i].name);

        if(a[i].age <= 18)
        {
            printf("\nDate of Birth: %s", a[i].p.dob);
        }
        else if(a[i].age > 60)
        {
            printf("\nOld person");
        }
        else
        {
            printf("\nAge: %d years", a[i].p.age);
        }
    }

    return 0;
}
