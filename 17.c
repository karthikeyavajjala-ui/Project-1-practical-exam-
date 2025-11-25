#include<stdio.h>
struct students
{
    char name[50];
    int marks;
};
int main()
{
    int n,i,maxindex=0;
    printf("\n Enter the number of students:");
    scanf("%d",&n);
struct students s[n];
for(i=0;i<n;i++)
{
    printf("\n Enter details of student %d:\n",i+1);
    printf("\n Enter name of student %d:",i+1);
    scanf("%s",s[i].name);
    printf("\n Enter marks of student %d:",i+1);
    scanf("%d",&s[i].marks);      
}
for(i=1;i<n;i++)
{
    if(s[i].marks>s[maxindex].marks)
    {
        maxindex=i;
    }
}
printf("\n Student with highest marks:%s \n",s[maxindex].name);
printf("\n Name:%s",s[maxindex].name);
printf("\n Marks:%d",s[maxindex].marks);
    return 0;
}
