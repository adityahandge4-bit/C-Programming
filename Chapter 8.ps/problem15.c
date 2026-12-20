
#include <stdio.h>
#include <string.h>

int reverse(char str[], int n)
{
    int length = strlen(str);
    char rev[n];

    printf("The reverse string is: \n");

    for (int i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
        rev[length - 1 - i] = str[i];
    }

    rev[length] = '\0';

    if (strcmp(str, rev) == 0)
    {
        printf("\nThe string is palindromic in nature!\n");
    }
    else
    {
        printf("\nThe string is not palindromic in nature!\n");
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

    return reverse(str, n);
}
