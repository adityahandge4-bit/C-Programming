#include<stdio.h>
struct employee
{
    int salary;
    int age;
    int mobile_no;
    char name[90];
}e1;

int main(){
    printf("Enter the salary of the employee:");
    scanf("%d",&e1.salary);
    printf("Enter the age of the employee:");
    scanf("%d",&e1.age);
    printf("enter the name of employee:");
    scanf(" %[^\n]",e1.name);
    
    printf("The name of the employee is %s",e1.name);
}
