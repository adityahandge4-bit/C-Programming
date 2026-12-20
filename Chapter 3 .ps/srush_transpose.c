#include<stdio.h>
int main(){
    int matrix1[3][3];
    int transpose[3][3];
    printf("Enter the elements of the matrix:");
    for (int i = 0; i <3; i++)
    {
        for (int j = 0; j <3; j++)
        {
            scanf("%d",&matrix1[i][j]);
        }  
    }

    printf("the transpose of the matrix is:\n");
    for (int j = 0; j <3; j++)
    {
        for (int i = 0; i < 3; i++)
        {
            transpose[i][j]=matrix1[i][j];
            printf("%d", transpose[i][j]);
            printf(" ");
        }
        printf("\n");
        }

    

    return 0;
    
    
    

    


}