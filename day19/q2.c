//write a program to find the sum of digits of a number
#include <stdio.h>

int main() {
    int num, sum = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &num);

    int original = num;  // store original number for display

    if (num < 0) {
        num = -num; // make number positive if negative
    }

    while (num != 0) {
        remainder = num % 10; // get last digit
        sum += remainder;     // add to sum
        num /= 10;            // remove last digit
    }

    printf("Sum of digits of %d is %d\n", original, sum);

    return 0;
}