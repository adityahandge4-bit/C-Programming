//  1.	Write a C program to find the sum of each row of a matrix.

#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter the value of x and y: ");
    scanf("%d %d", &x, &y);

    int arr[x][y];

    // Taking input
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Calculating sum of each row
    for (int i = 0; i < x; i++)
    {
        int sum = 0;

        for (int j = 0; j < y; j++)
        {
            sum += arr[i][j];
        }

        printf("The sum of %d row is %d\n", i + 1, sum);
    }

    return 0;
}
