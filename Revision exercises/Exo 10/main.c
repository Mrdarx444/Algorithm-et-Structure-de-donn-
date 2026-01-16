#include <stdio.h>
#include <stdlib.h>

// Read an integer and display its reverse (example: 123 → 321).

// Important! (أحفظها ثاني)

int main()
{
    int x, x_reversed = 0, sign = 1; // sign 1 for positive and -1 for negative.
    printf("Enter x: ");
    scanf("%d", &x);
    if (x<0) {
        sign = -1;
        x = -x; // قيمة المطلقة ل x if x < 0
    }
    while (x>0) {
        x_reversed = x_reversed * 10 + (x%10); // ضرب في 10 واضافة اخر عدد على اليمين
        x /= 10;
    }
    printf("Reversed x: %d", x_reversed * sign);
    return 0;
}
