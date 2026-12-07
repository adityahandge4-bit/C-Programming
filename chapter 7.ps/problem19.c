// Write a C program to accept two 3×3 matrices and perform subtraction of the second matrix from the first matrix
#include <stdio.h>
int main()
{
    int matrix1[2][2] = {
        1, 2,
        3, 4};

    int matrix2[2][2] = {
        4, 6,
        7, 8};
    int matrix3[2][2];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            matrix3[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }

    printf("The subtraction matrix is: ");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", matrix3[i][j]);
            printf(" ");
        }

        printf("\n");
    }
}