// Factorial Calculation: Accept a number from the user and calculate its factorial using a function.
#include<stdio.h>

int factorial(int x){
    int product=1;
    if(x==0 || x==1){
        printf("The factorial of %d is 1",x);
    }

    else{
        for (int i = 1; i <= x; i++)
        {
            product*=i;
        }

                
    }
    return product;
}
int main(){
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("The factorial of %d is %d",n,factorial(n));

    return 0;
}
