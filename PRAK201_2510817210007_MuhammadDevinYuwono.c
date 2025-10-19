#include <stdio.h>

int main() {
    char nama[50];
    char nim[20];
    char kelas[20];
    char ttl[50];
    char alamat[100];
    char hobby[50];
    char nohp[20];

    printf("=== Input Biodata ===\n");

    printf("Nama                 : ");
    gets(nama);

    printf("NIM                  : ");
    gets(nim);

    printf("Kelas Paralel        : ");
    gets(kelas);

    printf("Tempat/Tanggal Lahir : ");
    gets(ttl);

    printf("Alamat               : ");
    gets(alamat);

    printf("Hobby                : ");
    gets(hobby);

    printf("No. HP               : ");
    gets(nohp);

    printf("\n=== Output Biodata ===\n");
    printf("Nama                 : %s\n", nama);
    printf("NIM                  : %s\n", nim);
    printf("Kelas Paralel        : %s\n", kelas);
    printf("Tempat/Tanggal Lahir : %s\n", ttl);
    printf("Alamat               : %s\n", alamat);
    printf("Hobby                : %s\n", hobby);
    printf("No. HP               : %s\n", nohp);

    return 0;
}
