// 2. Write a C program to find the sum of each column of a matrix.

#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter the value of x and y: ");
    scanf("%d %d", &x, &y);

    int arr[x][y];

    // Taking input
    for (int i = 1; i <= x; i++)
    {
        for (int j = 1; j <= y; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Calculating column-wise sum
    for (int j = 1; j <= y; j++)
    {
        int sum = 0;

        for (int i = 1; i <= x; i++)
        {
            sum += arr[i][j];
        }

        printf("Sum of column %d is %d\n", j, sum);
    }

    return 0;
}
