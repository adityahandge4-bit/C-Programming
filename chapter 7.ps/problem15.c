// Write a C program to accept 5 integer elements in an array. Search for a given number and display its position using linear search.
#include<stdio.h>
int main(){
    int num[5],n,found=0;
    printf("Enter the elements inside the array:");
    for (int i = 0; i <=4; i++)
    {
        scanf("%d",&num[i]);
    }

    printf("Enter the value of number you want to search:");
    scanf("%d",&n);

    for (int i = 0; i <=4; i++)
    {
        if (num[i]==n)
        {
            printf("The number is at %d location",i+1);
            found=1;
            break;
        }
        
    }

    if (found==0)
    {
        printf("Number not found in the array");
    }

    return 0;
    
    


    
}