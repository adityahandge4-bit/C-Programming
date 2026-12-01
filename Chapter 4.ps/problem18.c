//  Write a C program to print a square pattern of stars using nested for loops.
#include<stdio.h>
int main(){
    int n=5;
    printf("The tables are: ");
    for (int i = 1;i<=n; i++)
    {
        for (int j = 1; j<=10; j++)
        {
            printf("%d x %d = %d\n",i,j,i*j);
            printf(" ");
        }
        printf("\n");
        
    }
    return 0;
    
}