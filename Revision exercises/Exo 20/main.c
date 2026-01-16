#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 20. Count the number of vowels in a string.
// Vowels = A, E, I, O, U, Y, W

int main()
{
    const int max_str_size = 128; // 7 OCT byte
    char str[max_str_size];
    int i, vowels = 0;
    printf("Enter your string: ");
    fgets(str, max_str_size, stdin); // fgets() keeps the '\n' of the enter click means the size will encrease by +1

    for (i = 0; i < strlen(str)-1; i++) { // strlen(str)-1 revome the '\n'
        if (
            str[i] == 'a' || str[i] == 'A' ||
            str[i] == 'e' || str[i] == 'E' ||
            str[i] == 'i' || str[i] == 'I' ||
            str[i] == 'o' || str[i] == 'O' ||
            str[i] == 'u' || str[i] == 'U' ||
            str[i] == 'y' || str[i] == 'Y' ||
            str[i] == 'w' || str[i] == 'W'
        ) {
            vowels++;
        }
    }

    printf("The number of vowels is: %d", vowels);

    return 0;
}
