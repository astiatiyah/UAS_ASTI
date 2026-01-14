#include <stdio.h> // library input-output

int main() {
    int n;                  // jumlah mahasiswa
    int nim[30];             // array NIM
    float nilai[30][3];      // nilai: tugas, UTS, UAS
    float rata[30];          // rata-rata nilai

    float totalTugas = 0;    // total nilai tugas
    float totalUTS = 0;      // total nilai UTS
    float totalUAS = 0;      // total nilai UAS
    int max = 0, min = 0;    // indeks nilai tertinggi dan terendah

    printf("Jumlah mahasiswa: ");
    scanf("%d", &n);         // input jumlah mahasiswa

    // input data dan hitung rata-rata serta total nilai
    for (int i = 0; i < n; i++) {
        printf("\nMahasiswa %d\n", i + 1);

        printf("NIM: ");
        scanf("%d", &nim[i]);        // input NIM

        printf("Tugas: ");
        scanf("%f", &nilai[i][0]);   // input nilai tugas
        printf("UTS: ");
        scanf("%f", &nilai[i][1]);   // input nilai UTS
        printf("UAS: ");
        scanf("%f", &nilai[i][2]);   // input nilai UAS

        // hitung rata-rata per mahasiswa
        rata[i] = (nilai[i][0] + nilai[i][1] + nilai[i][2]) / 3;

        // akumulasi total nilai
        totalTugas += nilai[i][0];
        totalUTS   += nilai[i][1];
        totalUAS   += nilai[i][2];
    }

    // mencari nilai rata-rata tertinggi dan terendah
    for (int i = 1; i < n; i++) {
        if (rata[i] > rata[max]) max = i;
        if (rata[i] < rata[min]) min = i;
    }

    // menampilkan rata-rata tiap mahasiswa
    printf("\nNIM\tRata-rata\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%.2f\n", nim[i], rata[i]);
    }

    // menampilkan rata-rata nilai keseluruhan
    printf("\nRata-rata Tugas: %.2f", totalTugas / n);
    printf("\nRata-rata UTS  : %.2f", totalUTS / n);
    printf("\nRata-rata UAS  : %.2f", totalUAS / n);

    // menampilkan nilai tertinggi dan terendah
    printf("\n\nTertinggi: NIM %d (%.2f)", nim[max], rata[max]);
    printf("\nTerendah : NIM %d (%.2f)\n", nim[min], rata[min]);

    return 0; // program selesai
}