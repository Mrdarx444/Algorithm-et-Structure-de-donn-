#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 21. Check whether a string is a palindrome.
// palindrome example: RADAR

int main()
{
    char str[128];
    int i, is_palindrome = 1;

    printf("Enter your string: ");
    scanf("%127s", str); // %127s عد الحروف الأقصى + '\0

    //  [i]    [strlen(str) - i -1]
    // ---> <---
    for (i = 0; i < strlen(str) / 2; i++) {
        if (str[i] != str[strlen(str)-i-1]) {
            is_palindrome = 0;
            break; // exit the loop.
        }
    }

    if (is_palindrome) {
        printf("The string '%s' is palindrome", str);
    } else {
        printf("The string '%s' is Not palindrome", str);
    }

    return 0;
}
