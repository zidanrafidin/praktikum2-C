#include <stdio.h>

int main() {
    int jml_uang;
    int ratusanribu, limapuluhribu, duapuluhribu, sepuluhribu, limaribu, duaribu, seribu;
    int sisa;

    // Input jumlah uang
    printf("Masukkan jumlah uang (Rp): ");
    scanf("%d", &jml_uang);

    // Hitung pecahan uang
    ratusanribu = jml_uang / 100000;
    sisa = jml_uang % 100000;
    limapuluhribu = sisa / 50000;
    sisa = sisa % 50000;
    duapuluhribu = sisa / 20000;
    sisa = sisa % 20000;
    sepuluhribu = sisa / 10000;
    sisa = sisa % 10000;
    limaribu = sisa / 5000;
    sisa = sisa % 5000;
    duaribu = sisa / 2000;
    sisa = sisa % 2000;
    seribu = sisa / 1000;
    sisa = sisa % 1000;

    // Output hasil perhitungan
    printf("pecahan uang:\n");
    printf("%d Lembar 100000\n", ratusanribu);
    printf("%d Lembar 50000\n", limapuluhribu);
    printf("%d Lembar 20000\n", duapuluhribu);
    printf("%d Lembar 10000\n", sepuluhribu);
    printf("%d Lembar 5000\n", limaribu);
    printf("%d Lembar 2000\n", duaribu);
    printf("%d Lembar 1000\n", seribu);
    printf("Sisa uang yang tidak dapat dibagi: Rp %d\n", sisa);

    return 0;
}
