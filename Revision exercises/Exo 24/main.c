#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 24. Convert a string to uppercase.
// in ASCII table there is 32 bit margin between Lower & upper cases (the upper case comes first)
//          32
// 'A' <----------> 'a'

int main()
{
    const int max_str_size = 128;
    char str[max_str_size];
    int i;

    printf("Enter your string: ");
    scanf("%127s", str);

    // Convert to uppercase
    for (i = 0; i < strlen(str); i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 32;
        }
    }

    // Display:
    printf("Uppercase String: %s", str);

    return 0;
}
