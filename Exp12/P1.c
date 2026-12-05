// Ruda rank 
// it 117

#include <stdio.h>

int main()
{
    FILE *fp;
    char s[100], ch;

    // 1. Open "data.txt" in write mode ("w")
    fp = fopen("data.txt", "w");

    // 2. Read a string from standard input (keyboard) and write it to the file
    fgets(s, 100, stdin); 
    fputs(s, fp); 
    
    // 3. Close the file after writing
    fclose(fp);

    // 4. Reopen "data.txt" in read mode ("r")
    fp = fopen("data.txt", "r");

    // 5. Read the file character by character until the end of the file (EOF) and print it
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }

    // 6. Close the file after reading
    fclose(fp);

    return 0;
}
