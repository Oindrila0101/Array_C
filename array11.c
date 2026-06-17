#include<stdio.h>
int main(void)
{
    int n,r,t,sum=0,product=1;
    printf("enter a number\n");
    scanf("%d",&n);
    t=n;
    while(t!=0)
    {
        r=t%10;
        sum=sum+r;
        product=product*r;
        t=t/10;
    }
    printf("sum of the digits=%d\n",sum);
    printf("product of the digits=%d\n",product);
    return 0;
}