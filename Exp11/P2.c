// Rudra rank
// it 117

#include <stdio.h>

// Function to concatenate string t to the end of string s using pointers
void mystrcat(char *s, char *t)
{
    // Move pointer s to the end of the first string
    while(*s != '\0')
    {
        s++;
    }

    // Copy characters from string t to the end of string s
    while(*t != '\0')
    {
        *s = *t;
        s++;
        t++;
    }

    // Add null terminator at the end
    *s = '\0';
}

int main()
{
    char s[100], t[50];

    // Get two strings from user
    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    // Call custom concatenation function
    mystrcat(s, t);

    // Print concatenated string
    printf("\nAfter concatenation: %s", s);

    return 0;
}
