#include<stdio.h>

void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void divide(int a,int b);

int main()
{
    int a,b,choice;

    do
    {
        printf("\n----- MENU -----\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        if(choice>=1 && choice<=4)
        {
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
        }

        switch(choice)
        {
            case 1:
                add(a,b);
                break;

            case 2:
                sub(a,b);
                break;

            case 3:
                mul(a,b);
                break;

            case 4:
                divide(a,b);
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice!=5);

    return 0;
}

void add(int a,int b)
{
    printf("Sum = %d\n",a+b);
}

void sub(int a,int b)
{
    printf("Difference = %d\n",a-b);
}

void mul(int a,int b)
{
    printf("Product = %d\n",a * b);
}

void divide(int a,int b)
{
    if (b==0)
    {
        printf("Division by zero is not possible.\n");
    }
    else
    {
        printf("Quotient = %.2f\n",(float)a/b);
    }
}