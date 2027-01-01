// Demonstration of structure member operation
#include <stdio.h>
#include <string.h>

#define MAX_SIZE 20

struct employee {
    char first_name[MAX_SIZE];
    char last_name[MAX_SIZE];
    double hourly_salary;
};

int main() {
    struct employee an_employee;

    strcpy(an_employee.first_name, "Jonas");
    strcpy(an_employee.last_name, "03R");
    an_employee.hourly_salary = 3000;

    puts("Record: ");
    printf("Name: %s %s\n", an_employee.first_name, an_employee.last_name);
    printf("Salary: %.2lf\n SEK", an_employee.hourly_salary);

    return 0;
}