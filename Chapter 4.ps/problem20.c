#include<stdio.h>
int main(){
    char star[5][5];
    for (int i = 1; i <=5; i++)
    {
        for (int j = 1; j <=i; j++)
        {
            printf("*",star[i][j]);
            printf(" ");
        }

        for (int j = 1; j <=(5-i); j++)
        {
            printf(" ",star[i][j]);
        }

        printf("\n");
        
        
    }
    
}