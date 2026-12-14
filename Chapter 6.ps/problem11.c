// Write a C program to withdraw an amount from the balance using a pointer and display an error if funds are insufficient
#include<stdio.h>
int main(){
    float balance;
    float withdrawing_amount;
    printf("Enter the balance of your account:\n");
    scanf("%f",&balance);
    printf("Enter the amount of money you want to withdraw:\n");
    scanf("%f",&withdrawing_amount);
    float *ptr1=&balance;
    float current_balance;

    if (*ptr1<=0)
    {
        printf("You cannot withdraw any ammount since your account is empty\n");
    }

    else if (withdrawing_amount<=*ptr1){
        printf("%f amount is withdrawn from the account\n",withdrawing_amount);
        current_balance=balance-withdrawing_amount;
        printf("The current balance is %f",current_balance);

    }

    else if(withdrawing_amount>*ptr1){
        printf("enter the valid amount of money to withdraw\n");
    }
    return 0;
}