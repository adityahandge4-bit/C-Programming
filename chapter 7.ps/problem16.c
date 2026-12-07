// Write a C program to accept 10 integer elements in an array and count the total number of even and odd elements.
#include<stdio.h>
int main(){
    int num[10],even,odd;
    printf("Enter the values inside the array:");
    for (int i = 0; i <=9; i++)
    {
        scanf("%d",&num[i]);
    }
    even=0;
    odd=0;

    for (int i = 0; i <=9; i++)
    {
        if(num[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }

    printf("No. of even elements inside the array is %d\n",even);
    printf("No. of odd elements inside the array is %d",odd);

    return 0;
    
    
}