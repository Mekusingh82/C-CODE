#include <stdio.h>
int main()
{
    int a = 12, b = 4;
    int ch, c;
    printf("Enter the choice of case: ");
    scanf("%d", &ch);
    switch (ch)
    {
    case 1:
        c = a + b;
        printf("%d", c);
        break;

    case 2:
        c = a - b;
        printf("%d", c);
        break;
        
    case 3:
        c = a * b;
        printf("%d", c);
        break;

    case 4:
        c = a % b;
        printf("%d", c);
        break;

    case 5:
        c = a / b;
        printf("%d", c);
        break;

    default:
        printf("Wrong Option");
        break;
    }
}
