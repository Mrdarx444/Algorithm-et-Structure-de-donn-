#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*
Read a real number x and display:
    o x^2 if x >= 0
    o |x| otherwise.
*/

int main()
{
    float x;
    printf("Enter x: ");
    scanf("%f", &x);
    if (x>=0) {
        printf("Result: %.2f", pow(x, 2));
    } else {
        printf("Result: %.2f", -x);
    }
    return 0;
}
