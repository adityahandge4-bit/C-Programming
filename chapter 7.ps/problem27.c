//  Diagonal Sum: Accept a 3×3 matrix and calculate the sum of its main diagonal elements using a function.
#include<stdio.h>
int diagonal_sum(int matrix[3][3]){
    int sum=0;
    printf("Given matrix is:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d",matrix[i][j]);
            printf(" ");
        }
        printf("\n");
        
    }
    
    for (int i = 0; i < 3; i++)
    {
    
        for (int j = 0; j < 3; j++)
        {
            if (i==j)
            {
                sum+=matrix[i][j];   
            }
            
        }
        
    }
    printf("The sum of diagonal elements is %d",sum);

    return 0; 
}
int main(){

    int arr[3][3];
    printf("Enter the values inside the matrix:");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }

    return diagonal_sum(arr);


    

}