#include <stdio.h>
#include "employee.h"

void calculateAndPay(Employee emp[], int count) {
    if (count == 0) {
        printf("\nNo employees found. Add employees first.\n");
        return;
    }

    int targetId, found = 0;
    printf("\nEnter Employee ID to process payment: ");
    scanf("%d", &targetId);

    for (int i = 0; i < count; i++) {
        if (emp[i].id == targetId) {
            found = 1;

            if (emp[i].type == 'P') {
                // Permanent: Basic + HRA (20%) + DA (10%) - PF (8%)
                float basic = emp[i].baseRate;
                float hra = basic * 0.20f;
                float da = basic * 0.10f;
                float pf = basic * 0.08f;
                emp[i].netPay = basic + hra + da - pf;
                emp[i].isPaid = 1;

                printf("\n--- Permanent Payroll Slip ---\n");
                printf("ID: %d | Name: %s\n", emp[i].id, emp[i].name);
                printf("Basic Salary : %.2f\n", basic);
                printf("HRA (20%%)    : %.2f\n", hra);
                printf("DA (10%%)     : %.2f\n", da);
                printf("PF (8%%)      : -%.2f\n", pf);
                printf("Net Pay      : %.2f\n", emp[i].netPay);
                printf("Status       : Paid\n");
            } else if (emp[i].type == 'T') {
                // Temporary: Hourly Rate * Hours Worked
                printf("Enter total hours worked by %s: ", emp[i].name);
                scanf("%f", &emp[i].hoursWorked);

                emp[i].netPay = emp[i].baseRate * emp[i].hoursWorked;
                emp[i].isPaid = 1;

                printf("\n--- Temporary Payroll Slip ---\n");
                printf("ID: %d | Name: %s\n", emp[i].id, emp[i].name);
                printf("Hourly Rate  : %.2f\n", emp[i].baseRate);
                printf("Hours Worked : %.2f\n", emp[i].hoursWorked);
                printf("Net Pay      : %.2f\n", emp[i].netPay);
                printf("Status       : Paid\n");
            }
            break;
        }
    }

    if (!found) {
        printf("Employee with ID %d not found.\n", targetId);
    }
}