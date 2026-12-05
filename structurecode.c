#include <stdio.h>
struct students{
    int id;
    char name[20];
    float marks;   
};

int main()
{
    struct students s1;
    printf("Enter Name: ");
    scanf("%s",s1.name);
    printf("Enter ID: ");
    scanf("%d",s1.id);
    printf("Enter Marks: ");
    scanf("%d",s1.marks);

    printf("Name%\n",s1.name);
    printf("ID%\n",s1.id);
    printf("Marks%\n",s1.marks);

    return 0;
}