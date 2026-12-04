// Rudra rank
// it 117

#include <stdio.h>

// Structure to store student details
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

    // Initialize pointer to the base address of the student array
    p = s;

    // Get number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input student details using pointer arithmetic and find highest percentage
    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", (p+i)->name);

        printf("Enter student ID: ");
