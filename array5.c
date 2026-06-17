#include<stdio.h>
int main()
{
    int n,i;
    printf("enter the range=");
    scanf("%d",&n);
    int arr[n];
    printf("enter 10 numbers=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]%2!=0)
        {
            printf("%d",i);
        }
    }
    return 0;
}