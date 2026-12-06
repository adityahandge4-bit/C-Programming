#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter the value of x and y: ");
    scanf("%d %d", &x, &y);

    int num[x][y];
    int k = 1;

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            num[i][j] = k++;
        }
    }

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", num[i][j]);
        }

        printf("\n");
    }

    return 0;
}