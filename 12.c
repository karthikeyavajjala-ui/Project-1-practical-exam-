#include<stdio.h>
int main()
{
    int A[5],i;
    for(i=0;i<5;i++)
    {
        printf("\n Enter element %d:",i+1);
        scanf("%d",&A[i]);
    }
    printf("\n The elements in the array are:");
    for(i=0;i<5;i++)
    {
        printf("\n %d",A[i]);
    }
    return 0;
}