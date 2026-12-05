//Rudra rank
// it 117

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, a, sum = 0;
    float avg;

    // 1. Open "num.txt" in write mode ("w")
    fp = fopen("num.txt", "w");

    // 2. Read how many numbers (n) the user wants to enter
    scanf("%d", &n);

    // 3. Loop to read each number from the keyboard and write it into the file
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a);
        fprintf(fp, "%d ", a);
    }

    // 4. Close the file after writing
    fclose(fp);

    // 5. Reopen "num.txt" in read mode ("r")
    fp = fopen("num.txt", "r");

    // 6. Loop to read the numbers back from the file and calculate their sum
    for(i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &a);
        sum += a;
    }

    // 7. Calculate the average using type casting
    avg = (float)sum / n;

    // 8. Print the calculated sum and average
    printf("Sum = %d\nAverage = %.2f", sum, avg);

    // 9. Close the file after reading
    fclose(fp);

    return 0;
}
