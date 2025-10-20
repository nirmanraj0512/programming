#include <stdio.h>

void inputPolynomial(int poly[], int degree) {
    printf("Enter the coefficients for the polynomial from lowest degree to highest degree:\n");
    for (int i = 0; i <= degree; i++) {
        scanf("%d", &poly[i]);
    }
}

void addPolynomials(int poly1[], int poly2[], int result[], int degree) {
    for (int i = 0; i <= degree; i++) {
        result[i] = poly1[i] + poly2[i];
    }
}

void displayPolynomial(int poly[], int degree) {
    printf("Resultant Polynomial: ");
    for (int i = degree; i >= 0; i--) {
        if (poly[i] != 0) {
                printf("%dx^%d", poly[i], i);
            }

            if (i > 0 && (poly[i - 1] > 0)&& (poly[i]!=0)) {
                printf("+");
            }
        
    }
    printf("\n");
}

int main() {
    int degree;
    printf("Enter maximum degree of x: ");
    scanf("%d", &degree);

    int poly1[degree + 1], poly2[degree + 1], result[degree + 1];

    printf("Enter Polynomial-1:\n");
    inputPolynomial(poly1, degree);

    printf("Enter Polynomial-2:\n");
    inputPolynomial(poly2, degree);

    addPolynomials(poly1, poly2, result, degree);
    displayPolynomial(result, degree);

return 0;
}