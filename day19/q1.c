//Write a program to find the LCM of two numbers.
#include <stdio.h>

int main() {
    int a, b, tempA, tempB, hcf, lcm;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Store original values
    tempA = a;
    tempB = b;

    // Find HCF using Euclidean algorithm
    while (tempB != 0) {
        int remainder = tempA % tempB;
        tempA = tempB;
        tempB = remainder;
    }
    hcf = tempA;

    // Calculate LCM
    lcm = (a * b) / hcf;

    printf("LCM of %d and %d is %d\n", a, b, lcm);

    return 0;
}