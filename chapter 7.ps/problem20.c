// Write a C program to check whether a matrix is an identity matrix.

#include <stdio.h>
int main()
{
    int x, y;
    printf("Enter the value of x and y: ");
    scanf("%d %d", &x, &y);

    int matrix[x][y];

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int detect = 1;

    if (x == y)
    {
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                if (i == j)
                {
                    if (matrix[i][j] != 1)
                    {
                        detect = 0;
                        break;
                    }
                }

                else
                {
                    if (matrix[i][j] != 0)
                    {
                        detect = 0;
                        break;
                    }
                }
            }

            if (detect == 0)
            {
                break;
            }
        }
    }

    else
    {
        detect = 0;
    }

    if (detect == 1)
    {
        printf("Given matrix is an identity matrix.");
    }

    else
    {
        printf("Given matrix is not an identity matrix.");
    }

    return 0;
}
