/*6.C Program to Count the total number of alphabets, digits and special characters in a string
*/

#include <stdio.h>

void countCharacters(char str[])
{
    int i, alphabet = 0, digit = 0, special = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if((str[i] >= 'A' && str[i] <= 'Z') ||
           (str[i] >= 'a' && str[i] <= 'z'))
            alphabet++;

        else if(str[i] >= '0' && str[i] <= '9')
            digit++;

        else if(str[i] != '\n')
            special++;
    }

    printf("Alphabets = %d\n", alphabet);
    printf("Digits = %d\n", digit);
    printf("Special characters = %d", special);
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    countCharacters(str);

    return 0;
}