//Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/
#include <stdio.h>
struct Student
{
    char name[50];
    int roll_no;
    int marks;
};
int main()
{
    struct Student s[3];
    int i, topper = 0;
    // Input details of 3 students
    for (i = 0; i < 3; i++)
    {
        printf("Enter details of student %d (Name, Roll No, Marks):\n", i + 1);
        scanf("%49s %d %d", s[i].name,
              &s[i].roll_no, &s[i].marks);
    }
    // Find student with highest marks
    for (i = 1; i < 3; i++)
    {
        if (s[i].marks > s[topper].marks)
        {
            topper = i;
        }
    }
    // Display topper
    printf("Topper: %s (Marks: %d)",s[topper].name, s[topper].marks);
    return 0;
}