#include<stdio.h>
int main(){
    char star[3][3];
    for (int i = 1; i <=3; i++)
    {
        for (int j = 1; j <=i; j++)
        {
            printf("*",star[i][j]);
            printf(" ");
        }

        for (int j = 1; j <=(3-i); j++)
        {
            printf(" ",star[i][j]);
        }

        printf("\n");
        
        
    }
    
}