#include<stdio.h>
int main()
{
    int arr[2][2];
    int(*ptr)[2]=arr;
    printf("\n Enter elements of 2x2 matrix:\n");
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            printf("\n Element [%d][%d]:",i,j);
            scanf("%d",&ptr[i][j]);
        }
    }
    printf("\n The elements of the matrix are:\n");
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            printf("%d\t",ptr[i][j]);
        }
        printf("\n");
    }
    return 0;
}