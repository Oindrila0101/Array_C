#include<stdio.h>
int main()
{
     int n,i;
    printf("enter the range=");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements=");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int min=arr[0];
    int max=arr[0];
    for(i=1;i<n;i++)
    {
        if(arr[0]>max)
        {
            max=arr[i];
        }
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    printf("max=%d\n",max);
    printf("min=%d\n",min);
    return 0;
    
    }