#include <stdio.h>
#include <stdlib.h>

// 25. Define a structure Student (name, first name, average) and display its information.

// طريقة 1
struct Student {
    char fname[50], lname[70];
    float average;
};

/* الطريقة 2
typedef struct {
    char fname[50], lname[50];
    float average;
} Student;
*/

int main()
{
    struct Student S1; // define new Student type variable called S1

    printf("Enter student First name: ");
    fgets(S1.fname, 50, stdin);
    printf("Enter student Last name: ");
    fgets(S1.lname, 70, stdin);
    printf("Enter student Average: ");
    scanf("%f", &S1.average);

    printf("First name: %s", S1.fname);
    printf("Last name: %s", S1.lname);
    printf("Average: %.2f", S1.average);

    return 0;
}
