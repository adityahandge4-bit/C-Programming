// . Matrix Transpose: Accept a 3×3 matrix and display its transpose using a user-defined function.
#include<stdio.h>
int transpose(int matrix[3][3]){

    printf("The transpose of the matrix is: \n");
    for (int j = 0; j < 3; j++)
    {
        for (int i = 0; i < 3; i++)
        {
            printf("%d",matrix[i][j]);
            printf(" ");
        }

        printf("\n");
        
    }

    return 0;
    
}
int main(){

    int arr[3][3];
    printf("Enter the value of element inside matrix1: ");
    for (int i = 0; i <3; i++)
    {
        for (int j = 0; j < 3; j++){
            scanf("%d",&arr[i][j]);
        }
    }

    return transpose(arr);
    

}