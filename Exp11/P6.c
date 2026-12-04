#include <stdio.h>

struct student
{
    char name[50];
    int id;
    float per;
};

int main()
{
    struct student s[100];
    struct student *p;
    int n, i, max = 0;

    p = s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", (p+i)->name);

        printf("Enter student ID: ");
        scanf("%d", &(p+i)->id);

        printf("Enter percentage: ");
        scanf("%f", &(p+i)->per);

        if((p+i)->per > (p+max)->per || i == 0)
        {
            max = i;
        }
    }

    printf("\nStudent with Highest Percentage:\n");

    printf("Name = %s\n", (p+max)->name);
    printf("ID = %d\n", (p+max)->id);
    printf("Percentage = %.2f", (p+max)->per);

    return 0;
}
