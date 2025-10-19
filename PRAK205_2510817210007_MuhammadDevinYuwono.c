 #include <stdio.h>
#include <math.h>

int main() {
    float A, B, C, keliling, luas;

    // CASE 1
    printf("=== CASE 1 ===\n");
    printf("Masukkan tinggi segitiga (A): ");
    scanf("%f", &A);
    printf("Masukkan sisi miring segitiga (B): ");
    scanf("%f", &B);

    C = sqrt(B * B - A * A);
    keliling = A + B + C;
    luas = 0.5 * A * C;

    printf("\nHasil CASE 1:\n");
    printf("Alas = %.0f cm\n", C);
    printf("Tinggi = %.0f cm\n", A);
    printf("Keliling = %.0f cm\n", keliling);
    printf("Luas = %.0f cm^2\n\n", luas);

    // CASE 2
    printf("=== CASE 2 ===\n");
    printf("Masukkan tinggi segitiga (A): ");
    scanf("%f", &A);
    printf("Masukkan sisi miring segitiga (B): ");
    scanf("%f", &B);

    C = sqrt(B * B - A * A);
    keliling = A + B + C;
    luas = 0.5 * A * C;

    printf("\nHasil CASE 2:\n");
    printf("Alas = %.0f cm\n", C);
    printf("Tinggi = %.0f cm\n", A);
    printf("Keliling = %.0f cm\n", keliling);
    printf("Luas = %.0f cm^2\n", luas);

    return 0;
} 