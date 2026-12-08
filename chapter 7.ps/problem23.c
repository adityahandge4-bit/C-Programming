// . Array Element Search: Accept 10 integer elements in an array and search for a given number using linear search.
#include<stdio.h>
int main(){
    int arr[10];
    int num;

    printf("Enter the values inside the array:");
    for (int i = 0; i <=9; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the value of number you want to search:");
    scanf("%d",&num);
    int found=0;
    for (int i = 0; i <=9; i++)
    {
        if (arr[i]==num)
        {
            found=1;
            break;
        }
        
    }

    if (found==1)
    {
        printf("The %d is in the array",num);
    }

    else{
        printf("The %d is not present inside the array",num);
    }

    return 0;
    
    
    
}