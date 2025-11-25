#include<stdio.h>
#include<string.h>
union data
{
    int i;
    float f;
    char str[20];
};
int main()
{
    union data d;
    d.i = 10;
    printf("Union data as integer: %d\n", d.i);
    d.f = 220.5;
    printf("Union data as float: %.2f\n", d.f);
    strcpy(d.str, "Hello, World!");
    printf("Union data as string: %s\n", d.str);
    strcpy(d.str, "Union");
    printf("data.i:%d\n", d.i);
    printf("data.f:%.2f\n", d.f);
    return 0;
}   