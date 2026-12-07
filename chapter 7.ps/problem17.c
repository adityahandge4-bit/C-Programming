#include<stdio.h>
int main(){
    int num[3][3];
    printf("Enter the number inside the array: ");
    for (int i = 0; i <3; i++)
    {
        for (int j = 0; j < 3; j++){
            scanf("%d", &num[i][j]);
        }   
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",num[i][j]);
            printf(" ");
        }
        printf("\n");
        
    }

    return 0;
    
    
}