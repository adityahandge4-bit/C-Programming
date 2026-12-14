// Write a C program to find the sum of five numbers stored in an array using a pointer.
#include<stdio.h>
int main(){
    int num[5];
    printf("Enter the numbers inside the array:");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d",&num[i]);
    }
    
    int sum=0;
    int *ptr[5];
    for (int i = 0; i <5; i++)
    {
        ptr[i]=&num[i];
        sum+=*ptr[i];
    }

    printf("The sum of all the numbers inside the array is %d",sum);
    return 0;

    
}