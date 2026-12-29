#include <stdio.h>
#include "employee.h"

void addPermanentEmployee(Employee emp[], int *count) {
    if (*count >= MAX_EMP) {
        printf("Employee limit reached. Cannot add more employees.\n");
        return;
    }

    Employee *e = &emp[*count];
    printf("\n--- Add Permanent Employee ---\n");
    printf("Enter Employee ID: ");
    scanf("%d", &e->id);

    printf("Enter Name: ");
    scanf(" %[^\n]", e->name);

    e->type = 'P';

    printf("Enter Monthly Basic Salary: ");
    scanf("%f", &e->baseRate);

    e->hoursWorked = 0;
    e->netPay = 0;
    e->isPaid = 0;

    (*count)++;
    printf("Permanent employee added successfully!\n");
}

void addTemporaryEmployee(Employee emp[], int *count) {
    if (*count >= MAX_EMP) {
        printf("Employee limit reached. Cannot add more employees.\n");
        return;
    }

    Employee *e = &emp[*count];
    printf("\n--- Add Temporary Employee ---\n");
    printf("Enter Employee ID: ");
    scanf("%d", &e->id);

    printf("Enter Name: ");
    scanf(" %[^\n]", e->name);

    e->type = 'T';

    printf("Enter Hourly Wage Rate: ");
    scanf("%f", &e->baseRate);

    e->hoursWorked = 0;
    e->netPay = 0;
    e->isPaid = 0;

    (*count)++;
    printf("Temporary employee added successfully!\n");
}