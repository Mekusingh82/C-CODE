#include <stdio.h>
int main()
{
    int a = 5, b = 6;
    printf("Before Swappint");
    printf("a=%d\n", a);
    printf("b=%d\n", b);
    a = a+b;
    a = a-b;
    b = b-a;
    printf("After Swapping");
    printf("a=%d\n", a);
    printf("b=%d\n", b);
    return 0;
}