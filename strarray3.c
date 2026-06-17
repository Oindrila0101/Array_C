#include<stdio.h>
int display(int matrix[][100], int row,int col ){
    printf("matrix is:- \n");
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("%d",matrix[i]);
        }
        printf("\n");  
    }
}

int main()
{
   int row,col;
   printf("enter the row");
   scanf("%d",&row);
   printf("enter the col");
   scanf("%d",&col);
   int matrix[100][100];
   printf("enter the elements of array:- ");
   for (int i = 0; i < row; i++)
   {
    for (int j = 0; j < col; j++)
    {
        scanf("%d",&matrix[i][j]);
    }  
   }
   display(matrix,row,col);
   return 0;
}