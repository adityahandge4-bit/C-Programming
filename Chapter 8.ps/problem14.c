// String Reverse: Accept a string and display its reverse using a user-defined function


#include <stdio.h>
#include <string.h>

int reverse(char str[])
{
    int length = strlen(str);

    printf("The reverse string is: ");

    for (int i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    return 0;
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    char str[n];

    printf("Enter the value inside the array: ");
    scanf("%s", str);

    printf("The present string is: %s\n", str);

    return reverse(str);
}
