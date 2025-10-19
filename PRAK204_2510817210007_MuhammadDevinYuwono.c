#include <stdio.h>

int main() {
    float r, t, volume, luas, keliling;
    float pi = 3.142857;

    // CASE 1
    printf("CASE 1\n");
    printf("Masukkan jari-jari: ");
    scanf("%f", &r);
    printf("Masukkan tinggi: ");
    scanf("%f", &t);

    volume = pi * r * r * t;
    luas = 2 * pi * r * (r + t);
    keliling = 2 * pi * r;

    printf("Volume = %.2f\n", volume);
    printf("Luas = %.2f\n", luas);
    printf("Keliling = %.2f\n\n", keliling);

    // CASE 2
    printf("CASE 2\n");
    printf("Masukkan jari-jari dan tinggi (pisahkan dengan spasi): ");
    scanf("%f %f", &r, &t);

    volume = pi * r * r * t;
    luas = 2 * pi * r * (r + t);
    keliling = 2 * pi * r;

    printf("Volume = %.2f\n", volume);
    printf("Luas = %.2f\n", luas);
    printf("Keliling = %.2f\n", keliling);

    return 0;
}
