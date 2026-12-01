#include<stdio.h>
int main(){
    float product1,product2,product3;
    float total,discount,final_amount;
    printf("Enter the prices of the products: ");
    scanf("%f %f %f",&product1,&product2,&product3);

    total=product1+product2+product3;
    printf("Total amount: %f",total);
    if(total>1000){
        discount=0.1*total;
        final_amount=total-discount;
        printf("The final amount is: %f",final_amount);
    }

    else{
        final_amount=total;
        printf("The final amount is: %f",total);
    }

    return 0;
}