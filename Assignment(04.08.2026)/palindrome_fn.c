#include<stdio.h>

int isPalindrome(int n)
{
    int original=n;
    int reverse=0;
    int digit;

    while(n!=0)
    {
        digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }

    printf("Reverse = %d\n",reverse);

    return reverse==original;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d",&num);

    if(isPalindrome(num))
    {
        printf("%d is a Palindrome number.",num);
    }
    else
    {
        printf("%d is not a Palindrome number.",num);
    }

    return 0;
}