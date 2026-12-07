// Write a C program to find the factorial of a number using a function.
#include<stdio.h>
int factorial(int);
int factorial(int a){
    int product=1;
    if(a==0 || a==1){
        printf("The factorial of %d is 1",a);
    }
    else{
        for (int i = 1; i <=a; i++)
        {
            product*=i;
        }  
    }

    printf("The factorial of %d is %d",a,product);
}

int main(){
    int x;
    printf("Enter the value of x:");
    scanf("%d",&x);

    return factorial(x);
}