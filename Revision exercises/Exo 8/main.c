#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Read an integer and check whether it is a prime number

// قانون:
// the prime number n cannot be divided by number belongs to [0, √n]

int main()
{
    int n, i, is_prime = 1;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 2; i < sqrt(n); i++) {
        if (n%i==0) {
            is_prime = 0;
        }
    }
    if (is_prime) {
        printf("%d is a prime number", n);
    } else {
        printf("%d is not a prime number", n);
    }
    return 0;
}
