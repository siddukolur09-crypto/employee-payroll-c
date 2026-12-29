#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#define MAX_EMP 50

typedef struct {
    int id;
    char name[50];
    char type;          // 'P' = Permanent, 'T' = Temporary
    float baseRate;     // Monthly Basic Salary (for P) or Hourly Rate (for T)
    float hoursWorked;  // Used only for Temporary employees
    float netPay;       // Final calculated payment
    int isPaid;         // 0 = Pending, 1 = Paid
} Employee;

// Member 2 functions (add_emp.c)
void addPermanentEmployee(Employee emp[], int *count);
void addTemporaryEmployee(Employee emp[], int *count);

// Member 3 function (payroll.c)
void calculateAndPay(Employee emp[], int count);

// Member 4 functions (view_delete.c)
void displayEmployees(Employee emp[], int count);
void deleteEmployee(Employee emp[], int *count);

#endif