/*3.C Program to reverse an array elements in an array */

#include <stdio.h>

void reverse(int a[], int n)
{
    int i;

    for(i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);
}

int main()
{
    int a[100], n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Reverse array:\n");
    reverse(a, n);

    return 0;
}