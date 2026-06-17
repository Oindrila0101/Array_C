#include<stdio.h>
int main()
{
    int sum=0,n,i,j;
    printf("enter the range=");
    scanf("%d",&n);
    int arr[n];
    printf("enter 5 elements=");
    for(i=1;i<=n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int brr[n];
    printf("enter 5 elements=");
    for(j=1;j<=n;j++)
    {
        scanf("%d",&brr[j]);
    }
    sum=sum+arr[i];
    sum=sum+brr[j];
    printf("%d\n",sum);
    printf("%d\n",sum);
    return 0;
}