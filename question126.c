/*Q126: Ask the user for a filename.
Check if it exists by trying to open it in read mode.
If the file pointer is NULL, print an error message; otherwise, read and display its content.

Sample Test Cases:
Input 1:
Filename: sample.txt (File Exists: Yes)
Output 1:
File opened successfully.
(Displays file content)

Input 2:
Filename: nofile.txt (File Exists: No)
Output 2:
Error: File does not exist!

*/
#include <stdio.h>
int main()
{
    FILE *file;
    char filename[256];
    char ch;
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
        printf("File opened successfully.\n");
        printf("File content:\n");
        // Read and display the content of the file
        while ((ch = fgetc(file)) != EOF)
        {
            putchar(ch);
        }
        // Close the file
        fclose(file);
    }
    return 0;
}