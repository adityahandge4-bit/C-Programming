//. Vowel Counting: Accept a string from the user and count the number of vowels and consonants.By using a string

#include <stdio.h>

int vow_cons(char str[])
{
    int vowel = 0;
    int consonants = 0;
    int i = 0;

    while (str[i] != '\0')
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            vowel++;
        }
        else if (str[i] >= 'a' && str[i] <= 'z' || str[i] >= 'A' && str[i] <= 'Z')
        {
            consonants++;
        }

        i++;
    }

    printf("There are %d vowels and %d consonants inside the given string.", vowel, consonants);

    return 0;
}

int main()
{

    char string[100];

    printf("Enter the value inside the string: ");
    scanf("%99s", string);

    return vow_cons(string);
}
