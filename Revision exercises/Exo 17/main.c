#include <stdio.h>
#include <stdlib.h>

// 17. Reverse the elements of an array.
// حليين
// نعكس عناصر الجدول الحالي
// او نقوم بانشاء جدول اخر وملئه بالعكس

// نختار الحل الأول خاطر أصعب وباين راح يجيك فالامتحان ههههخ

int main()
{
    int T[] = {28, 3, 1762, 2001, 44, 31, 59, 101, 403, 222}; // dinamic range
    int T_size = sizeof(T)/sizeof(int);
    int i = 0;

    // قلب المصفوفة
    while (i < T_size/2) {
        if (T[i] != T[T_size-i-1]) {
            int temp = T[i];
            T[i] = T[T_size-i-1];
            T[T_size-i-1] = temp;
        }
        i++;
    }

    // طبع
    for (i=0; i < T_size; i++) {
        printf("%d\n", T[i]);
    }
    return 0;
}
