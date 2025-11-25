#include<stdio.h>
int main()
{
    int i;
    for(i=1;i<=10;i++)
    {
        if(i==5)
        {
            continue;
        }
        printf("\n %d \t",i);
    }
    return 0;
}
