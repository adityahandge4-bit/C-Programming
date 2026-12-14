// . Matrix Addition: Accept two 2×2 matrices and display their addition using a function.

#include<stdio.h>
int matrix_add(int matrix1[3][3],int matrix2[3][3]){
    int matrix3[3][3];
    for (int i = 0; i <3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            matrix3[i][j]=matrix1[i][j]+matrix2[i][j];
        }
        
    }

    printf("Matrix 3 is: \n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j <3; j++)
        {
            printf("%d",matrix3[i][j]);
            printf(" ");
        }
        
        printf("\n");
    }
}

int main(){
    int arr1[3][3],arr2[3][3];
    printf("Enter the value of matrix 1: ");
    for (int i = 0; i <3; i++)
    {
        for (int j = 0; j <3; j++)
        {
            scanf("%d",&arr1[i][j]);
        }
        
    }

    printf("Enter the value of matrix 2: ");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }

    return matrix_add(arr1,arr2);
}