#include <stdio.h>
#include <stdlib.h>

// Check whether an array is sorted in ascending order. (ترتيب تصاعدي)
// Important has new concept ---> break;

int main()
{
    const int max_size = 32; // 2 Oct byte
    int T[max_size], i, size, is_sorted_ascending = 1;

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

    // التحقق من الترتيب التصاعدي (بحث عن اي حالة مضادة لكسر صحة الشرط)

    for (i = 0; i < size-1; i++) { // size -1 ---> Important
        if (T[i] >= T[i+1]) { // الشرط المعاكس
            is_sorted_ascending = 0;
            break; // خروج من الحلقة عند اختلال عنصر واحد من المصفوفة
        }
    }

    // اظهار النتيجة
    if (is_sorted_ascending) { // means is_sorted_ascending != 0 (أي قيمة لا تسوي 0 تعتبر صحيحة)
        printf("Yes, This array is sorted in ascending order!");
    } else { // means is_sorted_ascending == 0
        printf("No, This array is not sorted in ascending order!");
    }

    return 0;
}
