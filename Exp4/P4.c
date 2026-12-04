// Rudra rank
// it 117

#include <stdio.h>

int main()
{
    int ch;
    int blank = 0, tab = 0, newline = 0;

    // Prompt user for text input
    printf("Enter text:\n");

    // Read characters until EOF and count blanks, tabs, and newlines
    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
            blank++;
        else if(ch == '\t')
            tab++;
        else if(ch == '\n')
            newline++;
    }

    // Print counts
    printf("\nBlanks = %d", blank);
    printf("\nTabs = %d", tab);
    printf("\nNewlines = %d", newline);

    return 0;
}
