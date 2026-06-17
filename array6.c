#include<stdio.h>
int main()
{
    int n,i,sumeven=0,sumodd=0;
    printf("enter the range=");
    scanf("%d",&n);
    int arr[n];
    printf("enter the numbers=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            sumeven=sumeven+arr[i];
        }
        else 
        {
            sumodd=sumodd+arr[i];
        }
    }
       printf("sumeven=%d\n",sumeven);
       printf("sumodd=%d",sumodd);
}