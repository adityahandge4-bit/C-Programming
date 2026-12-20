#include <stdio.h>
 void addition(int a[10][10], int b[10][10], int sum[10][10], int r, int c) 
 {  int i, j;
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++) 
        { 
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);           
        }
        printf("\n");   
    } 
}