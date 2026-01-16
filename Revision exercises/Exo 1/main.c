#include <stdio.h>
#include <stdlib.h>

// Write an algorithm and a C program that reads two integers and prints the greater one.

int main()
{
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    if (a>b) {
        printf("%d is bigger", a);
    } else if (b > a) {
        printf("%d is bigger", b);
    } else if (a==b) {
        printf("They are both equal");
    } else {
        printf("Please Enter an integer");
    }
    return 0;
}
