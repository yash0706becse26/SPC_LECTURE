#include <stdio.h>

struct Company {
    int employee_id;
    char employer_name[30];
};

struct Employee {
    int id;
    char employer[30];
    char name[30];
};

int main() {
    struct Company c;
    struct Employee e;

    printf("Enter Company Employee ID and Employer Name: ");
    scanf("%d %s", &c.employee_id, c.employer_name);

    printf("Enter Employee ID, Employer Name, and Employee Name: ");
    scanf("%d %s %s", &e.id, e.employer, e.name);

    printf("\nCompany: %d, %s\n", c.employee_id, c.employer_name);
    printf("Employee: %d, %s, %s\n", e.id, e.employer, e.name);

    return 0;
}
