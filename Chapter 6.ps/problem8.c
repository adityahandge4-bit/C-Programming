//. Swap Two Numbers: Write a C program to swap two numbers using pointers.
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the value of a and b: ");
    scanf("%d %d",&a,&b);
    int *ptr1,*ptr2;
    ptr1=&a;
    ptr2=&b;
    printf("The value of a and b are: %d and %d \n",a,b);

    int temp;
    temp=*ptr1;
    *ptr1=*ptr2;
    *ptr2=temp;
    printf("The value of a and b are: %d and %d",a, b);

    return 0;
}