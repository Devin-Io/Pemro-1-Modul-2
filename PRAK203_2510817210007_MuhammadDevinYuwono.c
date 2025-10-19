#include <stdio.h>

int main() {
    float a, b, i, j, x, y, hasil;

    printf("CASE 1\n");
    printf("Masukkan a, b, i, j, x, dan y (pisahkan dengan spasi): ");
    scanf("%f %f %f %f %f %f", &a, &b, &i, &j, &x, &y);

    hasil = (a - b) * i / j - (x + y);

    printf("Hasil perhitungan adalah: %.3f\n", hasil);

   // CASE 2
    printf("CASE 2\n");
    printf("Masukkan a, b, i, j, x, dan y (pisahkan dengan spasi ) : ");
    scanf("%f %f %f %f %f %f", &a, &b, &i, &j, &x, &y);
    hasil = (a - b) * i / j - (x + y);
    printf("Hasil perhitungan adalah: %.3f\n", hasil);
    return 0;
}