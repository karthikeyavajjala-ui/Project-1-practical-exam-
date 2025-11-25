#include<stdio.h>
#include<string.h>
int main()
{
    char text1[200];
    char text2[200];
    char text3[2]=" ";
    printf("Enter first string: ");
    scanf("%s", &text1);
    printf("Enter second string: ");
    scanf("%s", &text2);
    strcat(text1, text3);
    strcat(text1, text2);
    printf("Concatenated string: %s", text1);
    return 0;
}