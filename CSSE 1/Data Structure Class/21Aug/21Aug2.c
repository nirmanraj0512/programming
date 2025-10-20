#include <stdio.h>

void decimalToOctal(int decimalNumber) {
    int octalNumber[100];
    int i = 0;

    // Convert decimal to octal
    while (decimalNumber > 0) {
        octalNumber[i] = decimalNumber % 8;
        decimalNumber = decimalNumber / 8;
        i++;
    }

    // Display the octal number in reverse order
    printf("Equivalent Octal Number: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", octalNumber[j]);
    }
    printf("\n");
}

int main() {
    int decimalNumber;

    printf("Enter a decimal number: ");
    scanf("%d", &decimalNumber);

    decimalToOctal(decimalNumber);

    return 0;
}