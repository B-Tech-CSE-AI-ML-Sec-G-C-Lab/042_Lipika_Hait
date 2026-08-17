/*Replace each lowercase letter with its uppercase letter using function*/

#include<stdio.h>

void convertUppercase(char str[])
{
    int i;

    for(i=0; str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<='z')
        {
            str[i]=str[i]-32;
        }
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%[^\n]",str);

    convertUppercase(str);

    printf("Newly created string=%s",str);

    return 0;
}
