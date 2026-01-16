#include <stdio.h>
#include <stdlib.h>

// 26. Read the data of N students and display the list.

struct Student {
    char fname[50], lname[70];
    float average;
};

int main()
{
    int N;
    printf("Enter students number: ");
    scanf("%d", &N);
    return 0;
}
