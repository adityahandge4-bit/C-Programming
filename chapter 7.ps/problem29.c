// Perfect Number: Accept a number and check whether it is a perfect number or not using a function.
#include<stdio.h>
int perfect_no(int x){
    int sum=0;
    printf("The perfect divisors of the %d are: ",x);
    for (int i = 1; i <x; i++)
    {
        if(x%i==0){
            sum+=i;
            printf("%d ", i);
        }    
    }

    printf("\n");

    if (sum==x && x>0)
    {
        printf("\n %d is a perfect number",x);
    }

    else{
        printf("%d is not a perfect number",x);
    }

    return 0;
    

}
int main(){
    int num;
    printf("Enter the value of num: ");
    scanf("%d",&num);
    return perfect_no(num);
}