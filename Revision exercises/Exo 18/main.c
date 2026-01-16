#include <stdio.h>
#include <stdlib.h>

// 18. Merge two arrays into a third one.
// مهم جدا!

int main()
{
    int A[] = {1, 2, 3, 4, 5, 6};
    int B[] = {7, 8, 9};
    // اولا تحديد حجم A و B
    int A_size = sizeof(A) / sizeof(int);
    int B_size = sizeof(B) / sizeof(int);
    int C_size = A_size + B_size;
    printf("C_size = %d\n", C_size);
    int C[C_size];
    int C_index = 0; // تتبع تقدم النسخ
    int i;

    // A copy
    for (i = 0; i < A_size; i++) {
        C[i] = A[i];
        C_index++;
    }

    // B copy
    for (i = 0; i < B_size; i++) {
        C[C_index] = B[i];
        C_index++;
    }


    // طبع
    for (i=0; i < C_size; i++) {
        printf("%d\n", C[i]);
    }
    return 0;
}
