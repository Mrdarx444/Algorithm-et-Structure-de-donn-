#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Read an integer n and compute n! (factorial).

int main()
{
    int n, i;
    long long factorial = 1; // for really big numbers
    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i<=abs(n); i++) {
        factorial *= i; // factorial = factorial * i
    }

    if (n>=0) {
        printf("!%d = %lld", n, factorial);
    } else {
        printf("!(%d) = %lld", n, -factorial);
    }
    /// Note:
    /// %lld or %llf means long long integer or float.

    return 0;
}
