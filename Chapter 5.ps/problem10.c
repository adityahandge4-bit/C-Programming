// Write a C program to check whether a given number is a palindrome or not using a function.

#include <stdio.h>

int palindrome(int);

int palindrome(int x)
{
    int reverse, original, digit;

    original = x;
    reverse = 0;

    printf("%d\n", x);

    while (x > 0)
    {
        digit = x % 10;
        reverse = (reverse * 10) + digit;
        x = x / 10;
    }

    if (reverse == original)
    {
        printf("Given number is a palindrome!");
    }
    else
    {
        printf("Given number is not a palindrome!");
    }

    return 0;
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    return palindrome(n);
}
