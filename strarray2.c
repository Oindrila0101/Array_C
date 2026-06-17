#include<stdio.h>
struct markshit
{
    char name[30];
    int roll;
    int marks[3];
    int total_Marks;
    char grade;
};


int main()
{
struct markshit s[3];
for (int i = 0; i < 3; i++)
{
    printf("enter the %d name:- ",i+1);
    scanf("%s",&s[i].name);
    printf("enter the %d student roll:- ",i+1);
    scanf("%d",&s[i].roll);
    for (int j = 0; j < 3; j++)
    {
        printf("enter the %d marks:- ",j+1);
        scanf("%d",&s[i].marks[j]);
    }
    for (int i = 0; i < 3; i++)
    {
        s[i].total_Marks=0;
        for (int j = 0; j < 3; j++)
        {
            s[i].total_Marks+=s[i].marks[j];
        }
        
    }  
    for (int l = 0; l < 3; l++)
    {
        if (s[l].total_Marks>=90)
        {
            s[l].grade='O';
        }
        else if (s[l].total_Marks>=70)
        {
            s[l].grade='A';
        }
        else if(s[l].total_Marks>=50)
        {
            s[l].grade='B';
        }
        else if(s[l].total_Marks>=30)
        {
            s[l].grade='C';
        }
        else
        {
            s[l].grade='D';
        }
        
    }
    
     
}
printf("Name\t\t\tRoll\t\t\tMarks\n");
for (int k = 0; k < 3; k++)
{
    printf("%s\t\t\t%d\t\t\t%d\t\t\t%c\n",s[k].name,s[k].roll,s[k].total_Marks,s[k].grade);
}
}
