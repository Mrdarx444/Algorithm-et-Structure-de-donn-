#include <stdio.h>
#include <stdlib.h>

// 15. Search for a value in an array (sequential search).
// البحث الخطي عنصر بعنصر يتوقف عند العثور على أول عنصر يطابق مواصفات البحث
// مما يعني استعمال break;
// :)


int main()
{
    const int max_size = 32; // 2 Oct byte
    int T[max_size], i, size, search_target, search_target_index;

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

    // ادخال رقم البحث
    printf("Enter the number you search for: ");
    scanf("%d", &search_target);

    // البحث عن الرقم
    for (i = 0;i < size; i++) {
        if (T[i] == search_target) {
            search_target_index = i;
            break;
        }
    }

    // اظهار مكان الرقم فالمصفوفة
    printf("The first element = %d is the element number %d", search_target, search_target_index+1);

    return 0;
}
