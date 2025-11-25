#include<stdio.h>
int main()
{
    int num1,num2;
    char op;
    printf("\n Enter the value of num1:");
    scanf("%d",&num1);
    printf("\n Enter the value of num2:");
    scanf("%d",&num2);
    printf("\n Enter an operator (+, -, *, /):");   
    scanf(" %c",&op);
    switch(op)
    {
        case'+':printf("\n The sum is:%d",num1+num2);
                break;
        case'-':printf("\n The difference is:%d",num1-num2);
                break;
        case'*':printf("\n The product is:%d",num1*num2);
                break;
        case'/':if(num2!=0)
                {
                    printf("\n The quotient is:%d",num1/num2);
                }
                else
                {
                    printf("\n Division by zero is not allowed.");
                }
                break;
        default:printf("\n Invalid operator!");
    }
    return 0;
}