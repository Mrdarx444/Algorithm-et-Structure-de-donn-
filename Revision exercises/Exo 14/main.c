#include <stdio.h>
#include <stdlib.h>

// 14. Count the number of positive, negative, and zero values in an array.
// Important has new concept ---> continue;

int main()
{
    const int max_size = 32; // 2 Oct byte
    int T[max_size], i, size, positive_count = 0, negative_count = 0, zeros_count = 0;

    printf("Enter Array size (less then %d): ", max_size+1);
    scanf("%d", &size);

    // تحديد اقصى حجم للجدول
    if ((size>max_size) || (size < 2)) {
        size = max_size;
    }

    // ملئ الجدول
    for (i = 0; i < size; i++) {
        printf("Enter integer number %d: ", i+1);
        scanf("%d", &T[i]);
    }

    // تحليل المصفوفة وحساب عدد القيم الموجبة والسالبة والمعدومة
    for (i = 0; i<size; i++) {
        if (T[i] > 0) {
            positive_count++;
            continue; // قفز الى اللفة التالية دون تنفقذ التعليمات الباقية
        } else if (T[i] < 0) {
            negative_count++;
            continue;
        } else {
            zeros_count++;
        }
    }

    printf("Number of Positive values: %d\n", positive_count);
    printf("Number of Negative values: %d\n", negative_count);
    printf("Number of Zeros: %d\n", zeros_count);
    return 0;
}
