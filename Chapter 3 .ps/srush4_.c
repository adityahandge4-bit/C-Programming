// prime number
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    int prime_no = 0;
    if (n <= 0)
    {
        printf("%d is not a prime number", n);
    }
    else
    {
        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                prime_no = 1;
                break;
            }
        }
    }
    if (prime_no == 1)
    {
        printf("%d is not a prime number", n);
    }
    else
    {
        printf("%d is a prime number", n);
    }

    return 0;
}