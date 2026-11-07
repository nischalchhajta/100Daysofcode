//Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/
#include <stdio.h>
#include <string.h>
enum Operations
{
    ADD,
    SUBTRACT,
    MULTIPLY
};
int main()
{
    char choice[20];
    int a, b;
    scanf("%19s %d %d", choice, &a, &b);
    switch (_stricmp(choice, "ADD") == 0 ? ADD :
            _stricmp(choice, "SUBTRACT") == 0 ? SUBTRACT :
            _stricmp(choice, "MULTIPLY") == 0 ? MULTIPLY : -1)
    {
        case ADD:
            printf("%d", a + b);
            break;

        case SUBTRACT:
            printf("%d", a - b);
            break;

        case MULTIPLY:
            printf("%d", a * b);
            break;
        default:
            printf("Invalid Operation");
    }
    return 0;
}