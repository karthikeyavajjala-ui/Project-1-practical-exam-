#include<stdio.h>
int main()
{
    int a,b;
    int sum,diff,prod,quot,rem;
    printf("Enter two integers: ");
    scanf("%d %d",&a,&b);
    sum=a+b;
    diff=a-b;
    prod=a*b;   
    quot=a/b;
    rem=a%b;
    printf("\n the resultant arthematic operations are:");
    printf("\n Sum=%d",sum);
    printf("\n Difference=%d",diff);    
    printf("\n Product=%d",prod);
    printf("\n Quotient=%d",quot);  
    printf("\n Remainder=%d",rem);
    return 0;
}