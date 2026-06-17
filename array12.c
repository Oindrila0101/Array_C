#include<stdio.h>
int display(int matrix[][100], int row,int col,int sum ){
    printf("matrix is:- \n");
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            sum=sum+matrix[i][j];
            printf("%d",matrix[j][i]);
        }
        printf("\n");  
    }
    printf("%d",sum);
}

int main()
{
   int row,col,sum=0;
   printf("enter the row");
   scanf("%d",&row);
   printf("enter the col");
   scanf("%d",&col);
   int matrix[100][100];
   printf("enter the elements of array= ");
   for (int i = 0; i < row; i++)
   {
    for (int j = 0; j < col; j++)
    {
        scanf("%d",&matrix[i][j]);
    }  
   }
   display(matrix,row,col,sum);
   return 0;
}