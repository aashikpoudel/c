#include <stdio.h>

int main() {
    int number = 9875407;
    int remainder, sum = 0;

    while(number != 0) {
        remainder = number % 10;

        // Stop if digit is 0
        if(remainder == 0) {
            break;
        }

        // Skip 4
        if(remainder == 4) {
            number = number / 10;
            continue;
        }

        sum += remainder;
        number = number / 10;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
