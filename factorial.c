#include <stdio.h>
void main()
{
    int a = 6, fact = 2, i;
    printf("Enter the a number: ");
    scanf("%d", & a);
    while(i <= a)
    {
        fact = fact * i;
        i ++;
    }
    printf("%d", fact);
}