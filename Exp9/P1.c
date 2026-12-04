#include <stdio.h>

struct student
{
    int id;
    char name[50];
    int m1, m2, m3, total;
};

int main()
{
    struct student s[10];
    int i, max = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter marks of 3 subjects: ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > s[max].total || i == 0)
            max = i;
    }

    printf("\nID\tName\tTotal\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\n",
        s[i].id, s[i].name, s[i].total);
    }

    printf("\nStudent with Highest Total Marks:\n");
    printf("ID = %d\n", s[max].id);
    printf("Name = %s\n", s[max].name);
    printf("Marks = %d %d %d\n",
    s[max].m1, s[max].m2, s[max].m3);
    printf("Total = %d", s[max].total);

    return 0;
}
