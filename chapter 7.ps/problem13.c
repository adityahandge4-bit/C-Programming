// Write a program too accept 10 integers elements in an array and calculate the sum and average
#include<stdio.h>
int main(){
    int num[10];
    int sum=0;
    float average=0;
    for (int i = 0; i <=9; i++)
    {
        scanf("%d",&num[i]);
    }

    for (int i = 0; i <=9; i++)
    {
        sum+=num[i];
    }

    average=sum/10.0;

    printf("The sum of elements inside the array is %d\n",sum);
    printf("Average of all the numbers is %f",average);

    return 0;
    
    
}