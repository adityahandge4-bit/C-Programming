// Write a C program to check whether a given number is even or odd using a function.
#include<stdio.h>
int num(int);// function prototype
int num(int x){
    if(x%2==0){
        printf("%d is an even number",x);
    }

    else{
        printf("%d is an odd number",x);
    }
}

int main(){
    int a;
    printf("Enter the value of a:");
    scanf("%d",&a);

    return num(a);
}