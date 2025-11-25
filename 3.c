#include<stdio.h>
int main()
{
    int a,b;
    printf("\n Enter a value of a:");
    scanf("%d",&a);
    printf("\n Enter a value of b:");
    scanf("%d",&b);
    printf("\n Initial values: a=%d,b=%d",a,b);
    printf("\n Before post-increment value:%d",a);
    a++;
    printf("\n After post-increment value:%d",a);
    printf("\n Before post-decrement value:%d",a);
    a--;
    printf("\n After post-decrement value:%d",a);
    printf("\n Before pre-increment value:%d",b);
    ++b;
    printf("\n After pre-increment value:%d",b);
    printf("\n Before pre-decrement value:%d",b);
    --b;    
    printf("\n After pre-decrement value:%d",b);
    return 0;
}