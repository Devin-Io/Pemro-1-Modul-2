#include <stdio.h>

int main() {
    //CASE 1
    float nilai_pertama, nilai_kedua, hasil;

    printf("CASE 1\n");

    printf("Masukkan Nilai Pertama : ");
    scanf("%f", &nilai_pertama);

    printf("Masukkan Nilai Kedua   : ");
    scanf("%f", &nilai_kedua);

    hasil = nilai_pertama + nilai_kedua;

    printf("Hasil dari penjumlahan nilai pertama \"%.2f\" dan nilai kedua \"%.2f\" adalah \"%.2f\"\n", nilai_pertama, nilai_kedua, hasil);


    //CASE 2
    float nilai_ketiga, nilai_keempat, hasil2;
    printf("CASE 2\n");

    printf("Masukkan Nilai ketiga : ");
    scanf("%f", &nilai_ketiga);

    printf("Masukkan Nilai Keempat   : ");
    scanf("%f", &nilai_keempat);

    hasil2 = nilai_ketiga + nilai_keempat;

    printf("Hasil dari penjumlahan nilai ketiga \"%.2f\" dan nilai keempat \"%.2f\" adalah \"%.2f\"\n", nilai_pertama, nilai_kedua, hasil);
    return 0;
}
