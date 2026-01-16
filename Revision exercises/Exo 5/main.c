#include <stdio.h>
#include <stdlib.h>

// Compute the sum of the first N integers (N given).
// قانون حساب مجموع أعداد طبيعية (قريتيه فالباك)
// S = (N(N+1)) / 2
// or use loops S = S+i

int main()
{
    int N, S = 0;
    printf("Enter N: ");
    scanf("%d", &N);
    S = (N*(N+1)) / 2;
    printf("The Sum: %d", S);
    return 0;
}
