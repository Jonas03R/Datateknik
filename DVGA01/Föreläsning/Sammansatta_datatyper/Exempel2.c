// Demonstration of pointers to structure
#include <stdio.h>

#define MAX_SIZE 20

struct employee {
    char first_name[MAX_SIZE];
    char last_name[MAX_SIZE];
    double hourly_salary;
};

int main() {
    struct employee employee_vec[] = {{"Jonas", "Rassan", 5000
    }, 
                        {"Kalle", "Karlsson", 3500}, 
                        {"Hanna", "Johansson", 4000}};

    puts("Employee records:");
    struct employee *e_ptr = employee_vec;
    for (; e_ptr <= employee_vec + 2; e_ptr++) {
        printf("Name: %s %s\n", e_ptr->first_name, e_ptr->last_name);
        printf("Salary: %.2lf\n", e_ptr->hourly_salary);
    }
    
    return 0;
}