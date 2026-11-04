//Q133: Create an enum for months and print how many days each month has.

/*
Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days

*/
#include <stdio.h>
#include <string.h>
enum Months
{
    JAN, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};
int main()
{
    char month[10];
    scanf("%9s", month);
    if (_stricmp(month, "JAN") == 0)
        printf("31 days");
    else if (_stricmp(month, "FEB") == 0)
        printf("28 or 29 days");
    else if (_stricmp(month, "MAR") == 0)
        printf("31 days");
    else if (_stricmp(month, "APR") == 0)
        printf("30 days");
    else if (_stricmp(month, "MAY") == 0)
        printf("31 days");
    else if (_stricmp(month, "JUN") == 0)
        printf("30 days");
    else if (_stricmp(month, "JUL") == 0)
        printf("31 days");
    else if (_stricmp(month, "AUG") == 0)
        printf("31 days");
    else if (_stricmp(month, "SEP") == 0)
        printf("30 days");
    else if (_stricmp(month, "OCT") == 0)
        printf("31 days");
    else if (_stricmp(month, "NOV") == 0)
        printf("30 days");
    else if (_stricmp(month, "DEC") == 0)
        printf("31 days");
    else
        printf("Invalid Month");
    return 0;
}