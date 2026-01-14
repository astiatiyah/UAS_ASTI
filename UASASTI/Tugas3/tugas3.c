#include <stdio.h>   // library input-output
#include <string.h>  // library fungsi string (strcmp)

struct Mahasiswa {   // struktur data mahasiswa
    char nim[10];    // NIM mahasiswa
    int tugas, uts, uas; // nilai tugas, UTS, UAS
};

int main() {
    struct Mahasiswa mhs[10]; // array struct, maksimal 10 mahasiswa
    int jumlah = 0;           // jumlah data mahasiswa
    int pilihan, i, j;        // variabel menu dan perulangan
    char cari[10];            // NIM yang dicari

    while(1) { // perulangan menu utama
        printf("\n1.Tampil  2.Tambah  3.Ubah  4.Hapus  5.Keluar\nPilih: ");
        scanf("%d", &pilihan); // input pilihan menu

        if (pilihan == 1) { // MENAMPILKAN DATA
            printf("\nNIM\tTugas\tUTS\tUAS\n");
            for(i = 0; i < jumlah; i++) {
                printf("%s\t%d\t%d\t%d\n",
                       mhs[i].nim, mhs[i].tugas, mhs[i].uts, mhs[i].uas);
            }
        } 

        else if (pilihan == 2) { // MENAMBAH DATA
            if (jumlah < 10) {
                printf("NIM: ");
                scanf("%s", mhs[jumlah].nim); // input NIM
                printf("Tugas, UTS, UAS (pisahkan spasi): ");
                scanf("%d %d %d",
                      &mhs[jumlah].tugas, &mhs[jumlah].uts, &mhs[jumlah].uas);
                jumlah++; // tambah jumlah data
            } else {
                printf("Penuh!\n"); // array penuh
            }
        } 

        else if (pilihan == 3) { // MENGUBAH DATA
            printf("Cari NIM yang diubah: ");
            scanf("%s", cari); // input NIM yang dicari
            for(i = 0; i < jumlah; i++) {
                if (strcmp(mhs[i].nim, cari) == 0) { // cocokkan NIM
                    printf("Nilai Tugas, UTS, UAS Baru: ");
                    scanf("%d %d %d",
                          &mhs[i].tugas, &mhs[i].uts, &mhs[i].uas);
                    break;
                }
            }
        } 

        else if (pilihan == 4) { // MENGHAPUS DATA
            printf("Cari NIM yang dihapus: ");
            scanf("%s", cari); // input NIM yang dicari
            for(i = 0; i < jumlah; i++) {
                if (strcmp(mhs[i].nim, cari) == 0) {
                    for(j = i; j < jumlah - 1; j++) { // geser data ke atas
                        mhs[j] = mhs[j+1];
                    }
                    jumlah--; // kurangi jumlah data
                    printf("Terhapus.\n");
                    break;
                }
            }
        } 

        else if (pilihan == 5) { // KELUAR PROGRAM
            break;
        }
    }

    return 0; // program selesai
}