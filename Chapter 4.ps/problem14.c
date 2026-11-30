#include<stdio.h>
int main(){
    int n,reverse=0,digit,num;
    printf("Enter the value of n: ");
    scanf("%d",&n);

    num=n;
    while(n!=0){
        digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }

    if(reverse==num){
        printf("Given number is a palindromic in nature");
    }
    else{
        printf("Given sequence is not palindromic in nature!");
    }

    return 0;
}