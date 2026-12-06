#include<stdio.h>
int main(){
    char str[4][4];
    for (int i =4; i>=1; i--)
    {
        for (int j =1; j <=i; j++)
        {
            printf("*",str[4][4]);
            printf(" ");
        }

        for (int j = 1; j <=(4-i); j++)
        {
            printf(" ",str[4][4]);

        }
        printf("\n");
        
        
    }
    return 0;
}