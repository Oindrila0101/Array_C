#include<stdio.h>
int main()
{
    int n,marks[n],i,sum=0,avg;
    printf("enter the range=");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter %d marks",i+1);
        scanf("%d",&marks[i]);
    }
    for(i=0;i<n;i++)
    {
        sum=sum+marks[i];
    }
    printf("%d",sum);
    avg=sum/n;
    printf("average of sub=%d",avg);
    return 0;
}