#include <stdio.h>
#include <stdlib.h>
#include <string.h> // always include the string header

// 19. Read a string and display its length (without using strlen).
// strlen()

int main()
{
    const int string_max_length = 128;
    char str[string_max_length];
    int length = 0;

    printf("Enter your string: ");
    // scanf("%99s", str);
    fgets(str, string_max_length, stdin); // like scanf() but for strings

    // نعلم ان النص ينتهي ب \0
    while (str[length] != '\0') {
        printf("str[%d] = %c\n", length, str[length]);
        length++;
    }
    printf("The string length is: %d", length - 1);
    printf("\nstrlen() = %d", strlen(str) - 1);

    return 0;
}
