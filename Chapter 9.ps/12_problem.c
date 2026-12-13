// 2 Write a C program using structures to store the details of 5 employees. Each employee should contain an employee ID, name, age, and salary.
// The program should accept employee details.Display all employee records.Find the employee with the highest salary.

#include<stdio.h>
struct employee{
    int employeeID;
    char employee_name[89];
    int age;
    int salary;
};
int main(){
    struct employee e[5];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter the details of employee%d\n",i+1);

        printf("Enter the employee ID:\n");
        scanf("%d",&e[i].employeeID);
        printf("Enter the name of employee: \n");
        scanf(" %[^\n]",e[i].employee_name);
        printf("Enter the age of employee:\n");
        scanf("%d",&e[i].age);
        printf("Enter the salary of the employee: ");
        scanf("%d",&e[i].salary);
    }

    for (int i = 0; i < 5; i++)
    {
        printf("The employee records are: \n");

        printf("Details of Employee%d are: \n",i+1);
        printf("The Employee ID: %d\n",e[i].employeeID);
        printf("The name of employee is %s\n\n",e[i].employee_name);
        printf("The age of the employee is %d\n",e[i].age);
        printf("The salary of the employee is %d\n",e[i].salary);

        
    }

    int highest_salary = 0;
    int index = 0;

    for (int i = 0; i < 5; i++)
    {
        if (e[i].salary > highest_salary)
        {
            highest_salary = e[i].salary;
            index = i;
        }
    }

    printf("\n===== HIGHEST SALARY EMPLOYEE =====\n");
    printf("Employee ID: %d\n", e[index].employeeID);
    printf("Employee Name: %s\n", e[index].employee_name);
    printf("Employee Age: %d\n", e[index].age);
    printf("Highest Salary: %.2f\n", e[index].salary);

    return 0;
    
}
