// Array Elements Using Pointers: Write a C program to accept five array elements and display them using pointers.
#include<stdio.h>
int main(){
    int arr[5],*ptr[5];
    printf("Enter the value inside the array:");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
        ptr[i]=&arr[i];
    }

    printf("The values inside the array are: \n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d",*ptr[i]);
        printf("\n");
    }
    
    return 0;
    
}