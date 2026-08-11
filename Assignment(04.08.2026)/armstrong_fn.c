#include<stdio.h>

int isArmstrong(int n)
{
    int original=n;
    int sum=0;
    int digit;

    while(n>0)
    {
        digit=n%10;
        sum=sum+digit*digit*digit;
        n=n/10;
    }

    return sum==original;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d",&num);

    if(isArmstrong(num))
        printf("%d is an Armstrong number.",num);
    else
        printf("%d is not an Armstrong number.",num);

    return 0;
}