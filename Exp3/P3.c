// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int marks;

    // Get marks from user
    printf("Enter your marks: ");
    scanf("%d", &marks);

    // Determine and print grade based on marks
    if(marks > 80)
    {
        printf("Grade A");
    }
    else if(marks >= 61)
    {
        printf("Grade B");
    }
    else if(marks >= 51)
    {
        printf("Grade C");
    }
    else if(marks >= 41)
    {
        printf("Grade D");
    }
    else if(marks >= 35)
    {
        printf("Grade E");
    }
    else
    {
        printf("Grade F");
    }

    return 0;
}
