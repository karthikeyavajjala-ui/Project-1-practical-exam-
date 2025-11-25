#include<stdio.h>
int main()
{
    int number;
    printf("Enter an number: ");
    scanf("%d",&number);
    {
        if(number==0)
        {
            printf("\n The number is zero.");
        }
        else if(number>0)
        {
            printf("\n The number is positive.");
        }
        else
        {
            printf("\n The number is negative.");
        }
    }
    return 0;
}