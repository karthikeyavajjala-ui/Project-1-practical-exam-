#include<stdio.h>
#include<string.h>
int main()
{
    char stirng[200];
    printf("Enter a string: ");
    scanf("%s", stirng);
    int length = strlen(stirng);
    for(int i = length - 1; i >= 0; i--)
    {
        printf("%c", stirng[i]);
    }
    return 0;
}