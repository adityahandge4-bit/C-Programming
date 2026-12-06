#include <stdio.h> // this is a header file giving the source of the printf and scanf

int main()
{
    int x, y;

    printf("Enter the value of x and y: ");
    scanf("%d %d", &x, &y);

    int num[x][y];
    int k = 1;  //intialized the value of k

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            num[i][j] = k++;  // at every loop there will be increament in value of k
        }
    }

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", num[i][j]);
        }  // this will print the value that are stored inside the array

        printf("\n");
    }

    return 0;
}