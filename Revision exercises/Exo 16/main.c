#include <stdio.h>
#include <stdlib.h>

// 16. Copy an array A into another array B.

int main()
{
    int A[] = {28, 3, 1762, 2001, 44, 31, 59, 101, 403, 222};
    int A_size = sizeof(A)/sizeof(int); // حجمة الجدول / حجم عنصر واحد منه
    int B[A_size];
    int i;

    // نسخ
    for (i = 0; i < A_size; i++) {
        B[i]=A[i];
    }

    // عرض
    for (i = 0; i < A_size; i++) {
        printf("%d\n", B[i]);
    }
    return 0;
}
