#include <stdio.h>
#include "employee.h"

int main() {
    Employee emp[MAX_EMP];
    int count = 0;
    int choice, subChoice;

    while (1) {
        printf("\n=== EMPLOYEE PAYROLL SYSTEM ===\n");
        printf("1. Add Employee (Permanent / Temporary)\n");
        printf("2. Calculate & Process Payment\n");
        printf("3. Display All Employees\n");
        printf("4. Delete Employee\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("1. Permanent Employee\n2. Temporary Employee\nSelect type: ");
                scanf("%d", &subChoice);
                if (subChoice == 1)
                    addPermanentEmployee(emp, &count);
                else if (subChoice == 2)
                    addTemporaryEmployee(emp, &count);
                else
                    printf("Invalid employee type.\n");
                break;
            case 2:
                calculateAndPay(emp, count);
                break;
            case 3:
                displayEmployees(emp, count);
                break;
            case 4:
                deleteEmployee(emp, &count);
                break;
            case 5:
                printf("Exiting system...\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}