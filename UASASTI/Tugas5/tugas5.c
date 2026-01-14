#include <stdio.h> // library input-output

// fungsi rekursif untuk menghitung faktorial
int faktorial(int nilai) {
    if (nilai == 0 || nilai == 1)
        return 1; // kondisi dasar
    else
        return nilai * faktorial(nilai - 1); // pemanggilan rekursif
}

// fungsi rekursif untuk menghitung bilangan fibonacci
int fibonacci(int nilai) {
    if (nilai == 0)
        return 0; // kondisi dasar
    else if (nilai == 1)
        return 1; // kondisi dasar
    else
        return fibonacci(nilai - 1) + fibonacci(nilai - 2); // rekursi
}

int main() {
    int jumlahMahasiswa; // jumlah input / batas perhitungan

    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &jumlahMahasiswa); // input nilai

    // menampilkan hasil faktorial
    printf("\nFaktorial dari %d = %d\n",
           jumlahMahasiswa,
           faktorial(jumlahMahasiswa));

    // menampilkan deret fibonacci
    printf("Deret Fibonacci sebanyak %d:\n", jumlahMahasiswa);
    for (int i = 0; i < jumlahMahasiswa; i++) {
        printf("%d ", fibonacci(i)); // memanggil fungsi fibonacci
    }

    return 0; // program selesai
}