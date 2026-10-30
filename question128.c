/*Q128: Read a text file and count how many vowels and consonants are in the file.
Ignore digits and special characters.

Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

*/
#include <stdio.h>
int main()
{
    FILE *file;
    char filename[256];
    char ch;
    int vowels = 0, consonants = 0;
    // Prompt user for filename
    printf("Enter the filename to check: ");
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
        // Read and count vowels and consonants
        while ((ch = fgetc(file)) != EOF)
        {
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
            {
                // Convert to lowercase for uniformity
                ch = (ch >= 'A' && ch <= 'Z') ? ch + ('a' - 'A') : ch;
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                {
                    vowels++;
                }
                else
                {
                    consonants++;
                }
            }
        }
        // Close the file
        fclose(file);
        // Display the counts
        printf("Vowels: %d\n", vowels);
        printf("Consonants: %d\n", consonants);
    }
    return 0;
}