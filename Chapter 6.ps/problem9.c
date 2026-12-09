//  Sum of Two Numbers: Write a C program to accept two numbers and calculate their sum using pointers.
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the value of and b:");
    scanf("%d %d",&a,&b);

    int *ptr1,*ptr2;
    ptr1=&a;
    ptr2=&b;
    printf("The sum of a and b is %d",(*ptr1 + *ptr2));
    return 0;

}