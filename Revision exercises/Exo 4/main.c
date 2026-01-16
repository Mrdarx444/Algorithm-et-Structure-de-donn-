#include <stdio.h>
#include <stdlib.h>

// Read three integers and display them in ascending order.
/// Important !!!!

int main()
{
    int a, b, c, temp;
    printf("Enter a, b and c: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a>b) {
        temp = a;
        a = b;
        b = temp;
    }
    if (a>c) {
        temp = a;
        a = c;
        c = temp;
    }
    if (b>c) {
        temp = b;
        b = c;
        c = temp;
    }
    printf("%d < %d < %d", a, b, c);
    return 0;
}
