//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/
#include <stdio.h>
#include <string.h>
enum Gender
{
    MALE,
    FEMALE
};
struct Person
{
    enum Gender gender;
};
int main()
{
    struct Person p;
    char input[20];
    scanf("%19s", input);
    if (_stricmp(input, "Gender=MALE") == 0)
        p.gender = MALE;
    else if (_stricmp(input, "Gender=FEMALE") == 0)
        p.gender = FEMALE;
    else
    {
        printf("Invalid Gender");
        return 0;
    }
    switch (p.gender)
    {
        case MALE:
            printf("Male");
            break;
        case FEMALE:
            printf("Female");
            break;
    }
    return 0;
}