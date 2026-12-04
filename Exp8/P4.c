// Rudra rank
// it 117

#include <stdio.h>
#include <string.h>

// Function to append the last 3 characters of string b to string a
void copy(char a[], char b[])
{
    int i, j, len;

    // Get lengths of both strings
    len = strlen(b);
    i = strlen(a);

    // Copy last 3 characters of b to the end of a
    for(j = len - 3; j < len; j++)
    {
        a[i] = b[j];
        i++;
    }
