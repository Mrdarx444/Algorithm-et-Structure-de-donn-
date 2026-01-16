#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Read an integer and display the number of digits.

// Important!!! (أحفظها)

int main()
{
    int x, i, digits = 0;
    printf("Enter x: ");
    scanf("%d", &x);
    while (abs(x)>0) {
        x /= 10; // x = x/10 (قسمة x على 10)
        digits++;
    }
    printf("Number of digits is %d digit", digits);
    return 0;
}
