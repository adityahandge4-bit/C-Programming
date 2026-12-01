// Write a C program to print the following number pattern using nested for loops.
#include<stdio.h>

int main(){
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    char c='*';

    for (int i = 1; i <=n; i++)
    {
        for (int j = 1; j <=n; j++)
        {
            printf("%c",c);
            printf(" ");
        }
        printf("\n");
        
    }
    
    return 0;
}