/*Q124: Take two filenames from the user – a source file and a destination file.
Copy all the content from the source file to the destination file using fgetc() and fputc().

Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/
#include <stdio.h>
int main()
{
    char sourceFile[100], destFile[100];
    FILE *source, *dest;
    int ch;
    // Take source and destination filenames from the user
    printf("Enter source file name: ");
    scanf("%s", sourceFile);
    printf("Enter destination file name: ");
    scanf("%s", destFile);
    // Open source file in read mode
    source = fopen(sourceFile, "r");
    if (source == NULL)
    {
        printf("Could not open source file %s\n", sourceFile);
        return 1;
    }
    // Open destination file in write mode
    dest = fopen(destFile, "w");
    if (dest == NULL)
    {
        printf("Could not open destination file %s\n", destFile);
        fclose(source);
        return 1;
    }
    // Copy content from source to destination using fgetc() and fputc()
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, dest);
    }
    // Close the files
    fclose(source);
    fclose(dest);
    printf("File copied successfully to %s\n", destFile);
    return 0;
}