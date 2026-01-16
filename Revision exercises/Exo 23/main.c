#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 23. Compare two strings (without using strcmp).

int main()
{
    const int max_str_size = 128;
    char str1[max_str_size];
    char str2[max_str_size];
    int i, is_the_same = 1;

    printf("Enter string 1: ");
    scanf("%127s", str1); // لاتوجد & في strings
    printf("Enter string 2: ");
    scanf("%127s", str2);

    // المقارنة
    for (i = 0; i < strlen(str1); i++) {
        if (str1[i] != str2[i]) {
            is_the_same = 0;
        }
    }

    if (is_the_same) {
        printf("Same string!");
    } else {
        printf("Not the Same string!");
    }

    return 0;
}
