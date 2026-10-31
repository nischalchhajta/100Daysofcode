/*Q129: A file numbers.txt contains a list of integers separated by spaces.
Read all integers, compute their sum and average, and print both.

Sample Test Cases:
Input 1:
File: numbers.txt (Content: 10 20 30 40 50)
Output 1:
Sum = 150
Average = 30.00

*/
#include <stdio.h>
int main()
{
    FILE *file;
    char filename[256];
    int number, sum = 0, count = 0;
    float average;
    // Prompt user for filename
    printf("Enter the filename to read integers from: ");
    scanf("%s", filename);
    // Try to open the file in read mode
    file = fopen(filename, "r");
    if (file == NULL)
    {
        printf("Error: File does not exist!\n");
        return 1;
    }
    else
    {
        // Read integers from the file and compute sum & count
        while (fscanf(file, "%d", &number) == 1)
        {
            sum += number;
            count++;
        }
        // Close the file
        fclose(file);
        // Calculate average
        if (count > 0)
        {
            average = (float)sum / count;
            printf("Sum = %d\n", sum);
            printf("Average = %.2f\n", average);
        }
        else
        {
            printf("No integers found in the file.\n");
        }
    }
    return 0;
}