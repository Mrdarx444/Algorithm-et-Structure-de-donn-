#include <stdio.h>
#include <stdlib.h>

// Read an array of 10 integers and display the sum and the average.

int main()
{
    const int size = 10;
    int T[size], i;
    float sum = 0,avg; // Important! as float

    for (i = 0; i<size; i++) {
        printf("Enter integer number %d: ", i+1);
        scanf("%d", &T[i]); // read it and put it in the table (array)
        sum += T[i]; // add it to the sum
    }

    avg = sum/size;
    printf("The sum is: %1.0f \nThe average is: %.2f", sum, avg); // %1.0f to remove fractional part!

    return 0;
}
