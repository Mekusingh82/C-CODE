#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[100];
    int choice, count = 0, i, roll;

    while (1) {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("\nEnter Roll Number: ");
                scanf("%d", &students[count].rollNo);

                printf("Enter Name: ");
                scanf(" %[^\n]", students[count].name);

                printf("Enter Marks: ");
                scanf("%f", &students[count].marks);

                count++;

                printf("\nStudent added successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("\nNo student records found.\n");
                } else {
                    printf("\n===== STUDENT RECORDS =====\n");

                    for (i = 0; i < count; i++) {
                        printf("\nRoll No: %d", students[i].rollNo);
                        printf("\nName: %s", students[i].name);
                        printf("\nMarks: %.2f\n", students[i].marks);
                    }
                }
                break;

            case 3:
                printf("\nEnter Roll Number to Search: ");
                scanf("%d", &roll);

                for (i = 0; i < count; i++) {
                    if (students[i].rollNo == roll) {
                        printf("\nStudent Found!\n");
                        printf("Roll No: %d\n", students[i].rollNo);
                        printf("Name: %s\n", students[i].name);
                        printf("Marks: %.2f\n", students[i].marks);
                        break;
                    }
                }

                if (i == count) {
                    printf("\nStudent not found.\n");
                }
                break;

            case 4:
                printf("\nThank you for using Student Management System!\n");
                return 0;

            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}