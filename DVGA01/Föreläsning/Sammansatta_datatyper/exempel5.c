#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 20

typedef struct employee {
    char first_name[MAX_SIZE];
    char last_name[MAX_SIZE];
    double hourly_salary;
} employee_t;

void sort(employee_t *e_ptr, unsigned length) {
    employee_t tmp;
    bool has_swapped;
    
    do {
        has_swapped = false;
        for (unsigned i = 0; i < length - 1; i++) {
            if (e_ptr[i].hourly_salary > e_ptr[i + 1].hourly_salary) {
                tmp = e_ptr[i];
                e_ptr[i] = e_ptr[i + 1];
                e_ptr[i + 1] = tmp;
                has_swapped = true;
            }
        }
    } while (has_swapped);
}

int main() {
    employee_t employee_vec[] = {{"Jonas", "Rassan", 5000}, 
                        {"Kalle", "Karlsson", 3500}, 
                        {"Hanna", "Johansson", 4000}};
    unsigned length = sizeof(employee_vec) / sizeof(employee_vec[0]);
    
    puts("Before sort: ");
    for (unsigned i = 0; i < length; i++) {
        printf("%s, %s, %.2lf\n",
            employee_vec[i].first_name,
            employee_vec[i].last_name,
            employee_vec[i].hourly_salary);
    }

    sort(employee_vec, length);

    puts("\nAfter sort: ");
    for (unsigned i = 0; i < length; i++) {
        printf("%s, %s, %.2lf\n",
            employee_vec[i].first_name,
            employee_vec[i].last_name,
            employee_vec[i].hourly_salary);
    }

    return 0;
}