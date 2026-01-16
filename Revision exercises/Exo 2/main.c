#include <stdio.h>
#include <stdlib.h>

// Read an integer and display whether it is even or odd.

int main()
{
    int x;
    printf("Enter integer: ");
    scanf("%d", &x);
    if (x%2==0) {
        printf("This number is even");
    } else {
        printf("This number is odd");
    }
    return 0;
}
