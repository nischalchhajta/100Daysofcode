/*
Q145: Return a structure containing top student's details from a function.

Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

struct Student getTopStudent(struct Student arr[], int n) {
    struct Student top = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i].marks > top.marks) {
            top = arr[i];
        }
    }

    return top;
}

int main() {
    int n;
    scanf("%d students:", &n);

    struct Student arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%49s %d %d", arr[i].name, &arr[i].roll, &arr[i].marks);
        getchar();  // skips the comma after each student (and any trailing char)
    }

    struct Student top = getTopStudent(arr, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll, top.marks);

    return 0;
}
