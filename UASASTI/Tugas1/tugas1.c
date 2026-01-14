#include <stdio.h> // library untuk input dan output (printf, scanf)

int main() {
    int n;                  // menyimpan jumlah mahasiswa
    int nim[30];             // array untuk menyimpan NIM mahasiswa
    float nilai[30][3];      // array nilai: [tugas, UTS, UAS]
    float rata[30];          // array untuk menyimpan rata-rata nilai

    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &n);         // input jumlah mahasiswa

    // perulangan untuk input data setiap mahasiswa
    for(int i = 0; i < n; i++) {
        printf("\nMahasiswa %d\n", i + 1);

        printf("NIM: ");
        scanf("%d", &nim[i]);        // input NIM

        printf("Nilai Tugas: ");
        scanf("%f", &nilai[i][0]);   // input nilai tugas

        printf("Nilai UTS  : ");
        scanf("%f", &nilai[i][1]);   // input nilai UTS

        printf("Nilai UAS  : ");
        scanf("%f", &nilai[i][2]);   // input nilai UAS

        // menghitung rata-rata nilai
        rata[i] = (nilai[i][0] + nilai[i][1] + nilai[i][2]) / 3;
    }

    printf("\n===== HASIL DATA MAHASISWA =====\n");

    // perulangan untuk menampilkan data mahasiswa
    for(int i = 0; i < n; i++) {
        printf("\nNIM        : %d", nim[i]);
        printf("\nNilai Tugas: %.2f", nilai[i][0]);
        printf("\nNilai UTS  : %.2f", nilai[i][1]);
        printf("\nNilai UAS  : %.2f", nilai[i][2]);
        printf("\nRata-rata  : %.2f\n", rata[i]);
    }

    return 0; // menandakan program selesai dengan sukses
}