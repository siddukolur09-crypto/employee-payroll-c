#include <stdio.h>
#include "employee.h"

void displayEmployees(Employee emp[], int count) {
    if (count == 0) {
        printf("\nNo employees to display.\n");
        return;
    }

    printf("\n%-6s %-20s %-10s %-12s %-12s %-10s\n",
           "ID", "Name", "Type", "Base Rate", "Net Pay", "Status");
    printf("------------------------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-6d %-20s %-10s %-12.2f %-12.2f %-10s\n",
               emp[i].id,
               emp[i].name,
               (emp[i].type == 'P') ? "Permanent" : "Temporary",
               emp[i].baseRate,
               emp[i].netPay,
               emp[i].isPaid ? "Paid" : "Pending");
    }
}

void deleteEmployee(Employee emp[], int *count) {
    if (*count == 0) {
        printf("\nNo employees to delete.\n");
        return;
    }

    int targetId, found = -1;
    printf("\nEnter Employee ID to delete: ");
    scanf("%d", &targetId);

    for (int i = 0; i < *count; i++) {
        if (emp[i].id == targetId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Employee with ID %d not found.\n", targetId);
        return;
    }

    for (int i = found; i < *count - 1; i++) {
        emp[i] = emp[i + 1];
    }

    (*count)--;
    printf("Employee ID %d deleted successfully.\n", targetId);
}