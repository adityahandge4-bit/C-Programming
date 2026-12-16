// Shopping Bill Calculation: Accept the price and quantity of three products. Calculate the total bill and apply a 10% discount if the total bill exceeds ₹1000.Do it using function
#include<stdio.h>
int bill(float sum){
    float discount=10.00;
    float discounted_price;
    float final_amount;
    if(sum>1000){
        discounted_price=sum*(discount/100);//10%
        final_amount=sum-discounted_price;
        printf("The total bill after exemption of the discount is %f", final_amount);
    }
    else{
        printf("The total bill has to be paide is %f",sum);
    }
   
    return 0;
}
int main(){
    float product1,product2,product3;
    printf("Enter the price of the three of the products: ");
    scanf("%f %f %f",&product1,&product2,&product3);
    float total=product1+product2+product3;
    return bill(total);
    


}