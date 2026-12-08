
#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int len = strlen(str);
    char reverse[100];

    int j = 0;

    for (int i = len - 1; i >= 0; i--)
    {
        reverse[j] = str[i];
        j++;
    }

    reverse[j] = '\0';

    printf("Reverse of the string: %s\n", reverse);

    if (strcmp(str, reverse) == 0)
    {
        printf("The given string is a Palindrome.");
    }
    else
    {
        printf("The given string is NOT a Palindrome.");
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    reverseString(str);

    return 0;
}
