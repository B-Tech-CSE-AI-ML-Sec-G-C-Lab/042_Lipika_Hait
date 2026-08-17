/*1.Count the total number of duplicate elements in an array
*/

#include<stdio.h>

int countDuplicate(int arr[],int n)
{
    int i,j,count=0;

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                break;
            }
        }
    }

    return count;
}

int main()
{
    int arr[100],n,i,result; 

    printf("Enter size of array: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    result=countDuplicate(arr,n);

    printf("Total duplicate elements =%d",result);

    return 0;
}