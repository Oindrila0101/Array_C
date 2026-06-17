#include<stdio.h>
int main()
{
    int arr[3][3],colsum=0;
    printf("enter the elements for matrix=");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            colsum+=arr[i][j];
        }
        printf("%d",colsum);
    }
    return 0;
}