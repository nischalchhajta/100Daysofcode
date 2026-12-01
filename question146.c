/*
Q146: Create Employee structure with nested Date structure for joining date and print details.

Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020
*/

#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joining;
};

void printEmployee(struct Employee e) {
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%d\n",
           e.name, e.id, e.joining.day, e.joining.month, e.joining.year);
}

int main() {
    struct Employee e;

    scanf("Employee: %49s | ID: %d | Joining Date: %d %d %d",
          e.name, &e.id, &e.joining.day, &e.joining.month, &e.joining.year);
    printEmployee(e);

    return 0;
}
