// display the information of 5 emplyoees by creating the employee details of consisting the attributes:EmployeName,Employeeid,EmployeeSalary,Bouns,WorkingHours,Makesure the each EmployeeID#include <stdio.h>
#include<stdio.h>
#include<string.h>
int main()
{
    const int ID1 = 101, ID2 = 102, ID3 = 103, ID4 = 104, ID5 = 105;

    char name1[20], name2[20], name3[20], name4[20], name5[20];
    float salary1, salary2, salary3, salary4, salary5;
    float bonus1, bonus2, bonus3, bonus4, bonus5;
    int hours1, hours2, hours3, hours4, hours5;

    /* Employee 1 */
    printf("Enter Employee 1 Name: ");
    scanf("%s", &name1);
    printf("Enter Salary: ");
    scanf("%f", &salary1);
    printf("Enter Bonus: ");
    scanf("%f", &bonus1);
    printf("Enter Working Hours: ");
    scanf("%d", &hours1);

    /* Employee 2 */
    printf("\nEnter Employee 2 Name: ");
    scanf("%s", &name2);
    printf("Enter Salary: ");
    scanf("%f", &salary2);
    printf("Enter Bonus: ");
    scanf("%f", &bonus2);
    printf("Enter Working Hours: ");
    scanf("%d", &hours2);

    /* Employee 3 */
    printf("\nEnter Employee 3 Name: ");
    scanf("%s", &name3);
    printf("Enter Salary: ");
    scanf("%f", &salary3);
    printf("Enter Bonus: ");
    scanf("%f", &bonus3);
    printf("Enter Working Hours: ");
    scanf("%d", &hours3);

    /* Employee 4 */
    printf("\nEnter Employee 4 Name: ");
    scanf("%s", &name4);
    printf("Enter Salary: ");
    scanf("%f", &salary4);
    printf("Enter Bonus: ");
    scanf("%f", &bonus4);
    printf("Enter Working Hours: ");
    scanf("%d", &hours4);

    /* Employee 5 */
    printf("\nEnter Employee 5 Name: ");
    scanf("%s", &name5);
    printf("Enter Salary: ");
    scanf("%f", &salary5);
    printf("Enter Bonus: ");
    scanf("%f", &bonus5);
    printf("Enter Working Hours: ");
    scanf("%d", &hours5);

    /* Display employee details */

    printf("\n\n----- EMPLOYEE DETAILS -----\n");

    printf("\nEmployee 1\n");
    printf("Name: %s\nID: %d\nSalary: %.2f\nBonus: %.2f\nWorking Hours: %d\n",
           name1, ID1, salary1, bonus1, hours1);

    printf("\nEmployee 2\n");
    printf("Name: %s\nID: %d\nSalary: %.2f\nBonus: %.2f\nWorking Hours: %d\n",
           name2, ID2, salary2, bonus2, hours2);

    printf("\nEmployee 3\n");
    printf("Name: %s\nID: %d\nSalary: %.2f\nBonus: %.2f\nWorking Hours: %d\n",
           name3, ID3, salary3, bonus3, hours3);

    printf("\nEmployee 4\n");
    printf("Name: %s\nID: %d\nSalary: %.2f\nBonus: %.2f\nWorking Hours: %d\n",
           name4, ID4, salary4, bonus4, hours4);

    printf("\nEmployee 5\n");
    printf("Name: %s\nID: %d\nSalary: %.2f\nBonus: %.2f\nWorking Hours: %d\n",
           name5, ID5, salary5, bonus5, hours5);

    return 0;
}

