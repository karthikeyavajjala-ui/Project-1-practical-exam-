#include<stdio.h>
int main()
{
    int num,i;
    int fact=1;
    printf("\n Enter a number:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
        fact=fact*i;
    }
    printf("\n Factorial of %d is %d",num,fact);
    return 0;
}