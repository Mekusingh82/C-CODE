#include <stdio.h>
void main()
{
    int size;
    printf("Enter the size of array;- ");
    scanf("%d", & size);
    int a[size],i,sum = 0;
    for(i=0; i<size; i++)
    {
        printf("Enter the element:- ");
        scanf("%d", & a[i]);
    }
    for(i=size-1; i>=0; i--)
    {
        sum = sum + a[i];
    }
    printf("%d", sum);
}