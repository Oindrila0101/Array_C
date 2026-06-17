#include<stdio.h>
int main()
{
    int salary[10],count=0,n,i;
    printf("enter the range");
    scanf("%d",&n);
    printf("enter %d employees salary=",i+1);
    for( i=0;i<n;i++)
    {
         scanf("%d",&salary[i]);
         if(salary[i]>5000)
         {
            count++;
         }
    }
         printf("%d",count);
    return 0;
}