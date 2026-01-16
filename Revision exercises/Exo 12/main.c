#include <stdio.h>
#include <stdlib.h>

// Read an array and determine the maximum and minimum values.
// did not determinate the size of array

int main()
{
    const int max_size = 32;
    int T[max_size], i, min, max, size;

    printf("Enter Array size (less then %d): ", max_size+1);
    scanf("%d", &size);

    // تحديد الحجم الأقصى والأدنى للجدول
    if ((size>max_size) || (size < 2)) {
        size = max_size;
    }

    // ملئ الجدول
    for (i = 0; i < size; i++) {
        printf("Enter integer number %d: ", i+1);
        scanf("%d", &T[i]);
    }

    // استخراج اكبر واصغر قيمة للجدول
    min = T[0]; // قيمة افتراضية مؤقتة
    max = T[0];
    for (i = 1; i < size; i++) {
        if (T[i]<min) {
            min = T[i];
        }
        if (T[i]>max) {
            max = T[i];
        }
    }

    printf("Min = %d\nMax = %d", min, max);

    return 0;
}
