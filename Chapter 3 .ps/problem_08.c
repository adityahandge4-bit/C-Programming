// solve using the function
//   Electricity Bill Calculation: Accept the number of electricity units consumed by a customer and the rate per unit. Calculate and display the total electricity bill.
#include<stdio.h>
int total_electricity(float units,float rate){
    float total_bill=units*rate;
    printf("The total electricity bill is rupees %f",total_bill);
    return 0;
}
int main(){
    float u;
    printf("Enter the value of units consumed:");
    scanf("%f",&u);
    float r_perunit;
    printf("Enter the rates per unit:");
    scanf("%f",&r_perunit);
    return total_electricity(u,r_perunit);
}