//5.	Programs to implement binary integer addition, multiplication, and division.
// this code is for decimal 
// #include <stdio.h>
// int main() {
//     int a = 6, b = 3;
//     printf("Addition: %d\n", a + b);
//     printf("Multiplication: %d\n", a * b);
//     printf("Division: %d\n", a / b);
//     return 0;
// }


// the input and output should be
// 0    +    0    =    0
// 0    +    1    =    1
// 1    +    1    =    10
// 1    +    0    =    1

#include <stdio.h>
#include <math.h>

// Function to convert binary to decimal
int binaryToDecimal(long long n) {
    int decimal = 0, i = 0, rem;
    while (n != 0) {
        rem = n % 10;
        decimal += rem * pow(2, i);
        n /= 10;
        i++;
    }
    return decimal;
}

// Function to convert decimal to binary
long long decimalToBinary(int n) {
    long long binary = 0;
    int rem, i = 1;

    if (n == 0)
        return 0;

    while (n != 0) {
        rem = n % 2;
        binary += rem * i;
        n /= 2;
        i *= 10;
    }
    return binary;
}

int main() {
    long long b1, b2;
    int d1, d2;
    int sum, product, quotient, remainder;

    printf("Enter first binary number: ");
    scanf("%lld", &b1);

    printf("Enter second binary number: ");
    scanf("%lld", &b2);

    // Convert binary to decimal
    d1 = binaryToDecimal(b1);
    d2 = binaryToDecimal(b2);

    // Addition
    sum = d1 + d2;

    // Multiplication
    product = d1 * d2;

    printf("\n===== RESULTS =====\n");
    printf("Binary Addition = %lld\n", decimalToBinary(sum));
    printf("Binary Multiplication = %lld\n", decimalToBinary(product));

    // Division
    if (d2 == 0) {
        printf("Binary Division = Not possible (division by zero)\n");
    } else {
        quotient = d1 / d2;
        remainder = d1 % d2;
        printf("Binary Division Quotient = %lld\n", decimalToBinary(quotient));
        printf("Binary Division Remainder = %lld\n", decimalToBinary(remainder));
    }

    return 0;
}
