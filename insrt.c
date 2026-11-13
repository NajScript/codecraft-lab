#include<stdio.h>
int main()
{
    int n;
    printf("enter the number of elemnts");
    scanf("%d",&n);
    int i,j,arr[n],key;
    printf("enter the elements of key");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=1;i<n;i++)
    {
        key=arr[i];
        j=i-1;
        while(j>=0 &&arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
        printf("the sorted array is");
        for(i=0;i<n;i++)
        {
            printf("%d",arr[i]);
        }
    }
    return 0;
}