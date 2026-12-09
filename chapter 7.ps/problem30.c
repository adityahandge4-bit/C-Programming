// Armstrong Number: Accept a three-digit number and check whether it is an Armstrong number or not using a function.

#include <stdio.h>

int armstrong_no(int num[3])
{
    int original;
    int sum;

    original = num[0] * 100 + num[1] * 10 + num[2];

    sum = (num[0] * num[0] * num[0]) +
          (num[1] * num[1] * num[1]) +
          (num[2] * num[2] * num[2]);

    if (original == sum)
    {
        printf("%d is an Armstrong number", original);
    }
    else
    {
        printf("%d is not an Armstrong number", original);
    }

    return 0;
}

int main()
{
    int n[3];

    printf("Enter the three digits of the number: ");

    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &n[i]);
    }

    return armstrong_no(n);
}
