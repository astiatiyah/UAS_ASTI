#include <stdio.h>

#define MAX 30

// variabel global
int nim[MAX];
float nilai[MAX][3];   // 0=Tugas, 1=UTS, 2=UAS
float rata[MAX];
int n = 0;

// fungsi rekursif untuk menampilkan data
void tampilRekursif(int i) {
    if (i == n) return;

    printf("%d\t%d\t%.2f\t%.2f\t%.2f\t%.2f\n",
           i + 1,
           nim[i],
           nilai[i][0],
           nilai[i][1],
           nilai[i][2],
           rata[i]);

    tampilRekursif(i + 1);
}

int main() {
    int pilih;

    do {
        printf("\n=== MENU PROGRAM ===\n");
        printf("1. Tampilkan data\n");
        printf("2. Tambah data\n");
        printf("3. Ubah nilai\n");
        printf("4. Hapus data\n");
        printf("5. Hitung & tampilkan nilai\n");
        printf("6. Tampilkan rekursif\n");
        printf("7. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);

        // 1. Tampilkan data
        if (pilih == 1) {
            if (n == 0) {
                printf("Data kosong!\n");
            } else {
                printf("No\tNIM\tTugas\tUTS\tUAS\tRata\n");
                for (int i = 0; i < n; i++) {
                    printf("%d\t%d\t%.2f\t%.2f\t%.2f\t%.2f\n",
                           i + 1,
                           nim[i],
                           nilai[i][0],
                           nilai[i][1],
                           nilai[i][2],
                           rata[i]);
                }
            }
        }

        // 2. Tambah data
        else if (pilih == 2) {
            if (n >= MAX) {
                printf("Data sudah penuh!\n");
            } else {
                printf("NIM   : ");
                scanf("%d", &nim[n]);
                printf("Tugas : ");
                scanf("%f", &nilai[n][0]);
                printf("UTS   : ");
                scanf("%f", &nilai[n][1]);
                printf("UAS   : ");
                scanf("%f", &nilai[n][2]);

                rata[n] = (nilai[n][0] + nilai[n][1] + nilai[n][2]) / 3;
                n++;

                printf("Data berhasil ditambahkan.\n");
            }
        }

        // 3. Ubah nilai
        else if (pilih == 3) {
            int cari, ketemu = 0;
            printf("Masukkan NIM: ");
            scanf("%d", &cari);

            for (int i = 0; i < n; i++) {
                if (nim[i] == cari) {
                    printf("Tugas baru: ");
                    scanf("%f", &nilai[i][0]);
                    printf("UTS baru  : ");
                    scanf("%f", &nilai[i][1]);
                    printf("UAS baru  : ");
                    scanf("%f", &nilai[i][2]);

                    rata[i] = (nilai[i][0] + nilai[i][1] + nilai[i][2]) / 3;
                    ketemu = 1;
                    printf("Data berhasil diubah.\n");
                    break;
                }
            }

            if (!ketemu)
                printf("NIM tidak ditemukan.\n");
        }

        // 4. Hapus data
        else if (pilih == 4) {
            int cari, ketemu = 0;
            printf("Masukkan NIM: ");
            scanf("%d", &cari);

            for (int i = 0; i < n; i++) {
                if (nim[i] == cari) {
                    for (int j = i; j < n - 1; j++) {
                        nim[j] = nim[j + 1];
                        nilai[j][0] = nilai[j + 1][0];
                        nilai[j][1] = nilai[j + 1][1];
                        nilai[j][2] = nilai[j + 1][2];
                        rata[j] = rata[j + 1];
                    }
                    n--;
                    ketemu = 1;
                    printf("Data berhasil dihapus.\n");
                    break;
                }
            }

            if (!ketemu)
                printf("NIM tidak ditemukan.\n");
        }

        // 5. Hitung & tampilkan nilai
        else if (pilih == 5) {
            if (n == 0) {
                printf("Data kosong!\n");
            } else {
                printf("No\tNIM\tTugas\tUTS\tUAS\tRata\n");
                for (int i = 0; i < n; i++) {
                    rata[i] = (nilai[i][0] + nilai[i][1] + nilai[i][2]) / 3;
                    printf("%d\t%d\t%.2f\t%.2f\t%.2f\t%.2f\n",
                           i + 1,
                           nim[i],
                           nilai[i][0],
                           nilai[i][1],
                           nilai[i][2],
                           rata[i]);
                }
            }
        }

        // 6. Tampilkan rekursif
        else if (pilih == 6) {
            if (n == 0) {
                printf("Data kosong!\n");
            } else {
                printf("No\tNIM\tTugas\tUTS\tUAS\tRata\n");
                tampilRekursif(0);
            }
        }

    } while (pilih != 7);

    printf("Program selesai.\n");
    return 0;
}
