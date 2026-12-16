//. Simple Interest Calculation: Accept principal amount, rate of interest and time. Calculate and display simple interest and total amount.
#include<stdio.h>
int display(float interest,float t){
    printf("The interest on the principal amount is %f.\n The total amount is %f",interest,t);
    return 0;
}
int main(){
    float principal,rate,time;
    float total,interest;
    printf("Enter the value of principal,rate of interest,time:");
    scanf("%f %f %f",&principal,&rate,&time);
    interest=(principal*rate*time)/100;
    total=principal+interest;
    return display(interest,total);
}
   
