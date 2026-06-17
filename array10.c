#include<stdio.h>
int main(void)
{
    int a[50];
    int i,n,small,new;
    printf ("enter number of elements=");
    scanf("%d",&n);
    printf("enter %d elements=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    small=new=a[0];
    for(i=1;i<n;i++)
    {
        if(small>a[i])
        {
            new=small;
            small=a[i];
        }
        else if(new>a[i]&&a[i]!=small)
        {
            new=a[i];
        }
        printf("the second smallest lement in the given array %d\n",new);
        return 0;
    }
}