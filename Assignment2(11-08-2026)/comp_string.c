/*5.C Program to Compare two strings without using string library functions
*/

#include <stdio.h>

int compare(char str1[], char str2[])
{
    int i = 0;

    while(str1[i] != '\0' || str2[i] != '\0')
    {
        if(str1[i] != str2[i])
            return 1;

        i++;
    }

    return 0;
}

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    if(compare(str1, str2) == 0)
        printf("Both strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}