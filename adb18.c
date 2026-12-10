#include <stdio.h>
struct Employee {
 int empId;
 char name[50];
 float salary;
};
int main() {
 struct Employee emp[50];
 int n, i;
 printf("Enter number of employees: ");
 scanf("%d", &n);
 for (i = 0; i < n; i++) {
 printf("\nEnter details of employee %d:\n", i + 1);
 printf("Employee ID: ");
 scanf("%d", &emp[i].empId);
 printf("Name: ");
 scanf("%s", emp[i].name);
 printf("Salary: ");
 scanf("%f", &emp[i].salary);
 } MIT ADT University, Pune
 printf("\n--- Employee Details ---\n");
 for (i = 0; i < n; i++) {
 printf("\nEmployee %d:\n", i + 1);
 printf("ID : %d\n", emp[i].empId);
 printf("Name : %s\n", emp[i].name);
 printf("Salary : %.2f\n", emp[i].salary);
 }
 return 0;
}
Enter number of employees: 2
Enter details of employee 1:
Employee ID: 1
Name: Amit
Salary: 45000
Enter details of employee 2:
Employee ID: 2
Name: Sneha
Salary: 52000
--- Employee Details ---
Employee 1:
ID : 1
Name : Amit
Salary : 45000.00
Employee 2:
ID : 2
Name : Sneha
Salary : 52000.00
