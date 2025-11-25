#include<stdio.h>
int main()
{
    int n;
    printf("\n Enter a number(0-9):");
    scanf("%d",&n);
    switch(n)
    {
        case 0:
            printf("\n Zero");
            break;
        case 1:
            printf("\n One");
            break;
        case 2:
            printf("\n Two");
            break;
        case 3:
            printf("\n Three");
            break;
        case 4:
            printf("\n Four");
            break;
        case 5:
            printf("\n Five");
            break;
        case 6:
            printf("\n Six");
            break;
        case 7:
            printf("\n Seven");
            break;
        case 8:
            printf("\n Eight");
            break;
        case 9:
            printf("\n Nine");
            break;
        default:
            printf("\n Invalid input! Please enter a digit between 0 and 9.");
    }
}