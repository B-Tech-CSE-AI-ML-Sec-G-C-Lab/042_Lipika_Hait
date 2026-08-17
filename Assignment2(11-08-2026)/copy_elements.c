/*2.Copy the elements of one array into another array
*/

#include<stdio.h>

void copyArray(int arr1[],int arr2[],int n)
{
    int i;

    for(i=0;i<n;i++)
    {
        arr2[i]=arr1[i];
    }
}

int main()
{
    int arr1[100],arr2[100],n,i;

    printf("Enter size of array: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }

    copyArray(arr1,arr2,n);

    printf("Copied array is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d",arr2[i]);
    }

    return 0;
}