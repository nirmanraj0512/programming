#include <stdio.h>
int main() {
    int n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
    } else {
        printf("Ascending order: ");
        printAscending(n);
        printf("\n");

        printf("Descending order: ");
        printDescending(n);
        printf("\n");
    }

    return 0;
}
void printAscending(int n) {
    if (n > 0) {
        printAscending(n - 1); // Recursively call the function with n-1
        printf("%d ", n); // Print the current number
    }
}

void printDescending(int n) {
    if (n > 0) {
        printf("%d ", n); // Print the current number
        printDescending(n - 1); // Recursively call the function with n-1
    }
}