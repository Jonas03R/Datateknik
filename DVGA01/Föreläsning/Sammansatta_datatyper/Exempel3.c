// Demonstration of structures as paremeters to functions
#include <stdio.h>

#define MAX_SIZE 20

struct employee {
    char first_name[MAX_SIZE];
    char last_name[MAX_SIZE];
    double hourly_salary;
};

void print_employee_vec(struct employee an_employee);

int main() {
    struct employee employee_vec[] = {{"Jonas", "Rassan", 5000}, 
                        {"Kalle", "Karlsson", 3500}, 
                        {"Hanna", "Johansson", 4000}};

    puts("Employee records:");
    for (int i = 0; i < sizeof(employee_vec) / sizeof(struct employee); i++) {
        print_employee_vec(employee_vec[i]);
    }
    
    return 0;
}

void print_employee_vec(struct employee an_employee) {
    printf("Name: %s %s\n", an_employee.first_name, an_employee.last_name);
    printf("Salary: %.2lf SEK\n", an_employee.hourly_salary);
}