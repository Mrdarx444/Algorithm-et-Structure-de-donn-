#include <stdio.h>
#include <stdlib.h>

// Read an integer and display its multiplication table.

int main()
{
    int x, i;
    printf("Enter x: ");
    scanf("%d", &x);
    for (i = 0; i<=10; i++) {
        printf("%d x %d = %d\n", x, i, x*i);
    }
    return 0;
}
