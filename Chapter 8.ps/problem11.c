// String Reverse: Accept a string and display its reverse using a user-defined function.

#include <stdio.h>
#include <string.h>

// User-defined function
void reverseString(char str[])
{
    int len = strlen(str);

    printf("Reverse of the string: ");

    for (int i = len - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    reverseString(str);

    return 0;
}
