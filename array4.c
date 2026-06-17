#include<stdio.h>
int main()
{
    int n,i;
    printf("enter range=");
    scanf("%d",&n);
    int arr[n];
    printf("enter 10 numbers=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            printf("%d",arr[i]);
        }
        
    }
    return 0;
}