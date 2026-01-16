#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 22. Copy a string into another one (without using strcpy()).

int main()
{
    const int max_str_size = 128;
    char str[max_str_size];
    int i;

    printf("Enter your string: ");
    scanf("%127s", str);

    int str_size = strlen(str);
    char str_cpy[str_size+1];

    for (i = 0; i < str_size; i++) {
        str_cpy[i]=str[i];
    }

    str_cpy[i]='\0';

    printf("The copy string: %s", str_cpy);
    return 0;
}
