#include <stdio.h>

// Definisi ukuran maksimum data (maxsize)
// Diambil dari PPT [cite: 697]
#define maxsize 100

// Deklarasi Struktur Data Queue
// Diambil dari PPT [cite: 700-705]
typedef struct {
    int jumlah;
    int depan;
    int belakang;
    char items[maxsize]; // array of char
} queue;

// Fungsi Initialize
// Diambil dari PPT [cite: 715-721]
void initialize(queue *q) {
    q->jumlah = 0;
    q->depan = 0;
    q->belakang = 0;
}

// Fungsi Is_Empty
// Diambil dari PPT [cite: 744-750]
int Is_Empty(queue *q) {
    if (q->jumlah == 0)
        return (1);
    else
        return (0);
}

// Fungsi Is_Full
// Diambil dari PPT, fungsi bernama penuh [cite: 752-758]
int Is_Full(queue *q) {
    if (q->jumlah == maxsize)
        return (1);
    else
        return (0);
}

// Fungsi Insert (enqueue)
// Diambil dari PPT (dengan perbaikan nama array 'data' menjadi 'items') [cite: 723-732]
void insert(queue *q, char x) {
    if (Is_Full(q)) { // Menggunakan fungsi Is_Full
        printf("\nERROR: queue sudah penuh");
    } else {
        q->items[q->belakang] = x; // Copy X ke array queue
        q->belakang = (q->belakang + 1);
        ++(q->jumlah);
    }
}

// Fungsi Remove (dequeue)
// Diambil dari PPT (dengan perbaikan nama array 'data' menjadi 'items') [cite: 734-742]
void remove_queue(queue *q, char *x) { // Ganti nama fungsi menjadi remove_queue agar tidak bentrok dengan keyword C++
    if (Is_Empty(q)) { // Menggunakan fungsi Is_Empty
        printf("\nERROR: queue sudah kosong");
    } else {
        *x = q->items[q->depan];
        q->depan = (q->depan + 1);
        --(q->jumlah);
    }
}

// Fungsi Show/Display
// Diadaptasi dari PPT (memperbaiki logika loop `i>=q->belakang` menjadi `i < q->belakang` agar benar) [cite: 760-766]
void show(queue *q) {
    printf("\nISI QUEUE (Depan -> Belakang) :\n");
    if (Is_Empty(q)) {
        printf("\t(Queue Kosong)\n");
        return;
    }
    // Loop dari depan hingga sebelum belakang
    for (int i = q->depan; i < q->belakang; i++) {
        printf("\t%c\n", q->items[i]);
    }
    printf("\n");
}

// Fungsi Main
// Diambil dan disesuaikan dari PPT [cite: 768-782]
int main() {
    queue *my_queue, q;
    char item, *x;
    my_queue = &q;
    x = &item;

    printf("--- Simulasi Queue Character ---\n");
    initialize(my_queue);

    // 1. Mengisi queue dengan huruf 'A', 'R', 'I', 'F'
    printf("1. Insert 'A', 'R', 'I', 'F'\n");
    insert(my_queue, 'A');
    insert(my_queue, 'R');
    insert(my_queue, 'I');
    insert(my_queue, 'F');
    // Status: jumlah=4, depan=0, belakang=4

    // 2. Menampilkan isi queue
    show(my_queue); // Output: A, R, I, F

    // 3. Menghapus 2 elemen
    printf("3. Remove 2 elemen ('A' dan 'R')\n");
    remove_queue(my_queue, x); // Hapus 'A'
    remove_queue(my_queue, x); // Hapus 'R'
    // Status: jumlah=2, depan=2, belakang=4

    // 4. Menampilkan isi queue kembali
    show(my_queue); // Output: I, F

    // Contoh tambahan (seperti di PPT)
    printf("Contoh tambahan remove 2 elemen lagi ('I' dan 'F')\n");
    remove_queue(my_queue, x); // Hapus 'I'
    remove_queue(my_queue, x); // Hapus 'F'
    show(my_queue);

    return 0;
}