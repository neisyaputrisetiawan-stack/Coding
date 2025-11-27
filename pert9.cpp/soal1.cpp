#include <iostream>

using namespace std;

#define MAX_SIZE 10 // Kapasitas maksimum 10 elemen

// Struktur data Queue
struct Queue {
    int items[MAX_SIZE];
    int jumlah; // Jumlah elemen saat ini
    int depan;  // Index elemen paling depan (akan dikeluarkan)
    int belakang; // Index untuk elemen baru (posisi selanjutnya)
};

// Inisialisasi Queue
void init(Queue *q) {
    q->jumlah = 0;
    q->depan = 0;
    q->belakang = 0;
    cout << "Queue telah diinisialisasi." << endl;
}

// Mengecek apakah queue kosong
bool isEmpty(Queue *q) {
    return q->jumlah == 0;
}

// Mengecek apakah queue penuh
bool isFull(Queue *q) {
    return q->jumlah == MAX_SIZE;
}

// Menambahkan elemen ke queue (enqueue)
void enqueue(Queue *q, int data) {
    if (isFull(q)) {
        cout << "ERROR: Queue sudah penuh. Penambahan gagal." << endl;
    } else {
        q->items[q->belakang] = data;
        // Belakang maju satu langkah (menggunakan modulo untuk mempersiapkan circular/array penuh)
        // Walaupun ini queue linear, modulo bisa digunakan: q->belakang = (q->belakang + 1) % MAX_SIZE;
        // Namun, agar konsisten dengan PPT linear sederhana:
        q->belakang++;
        q->jumlah++;
        cout << "Data " << data << " telah ditambahkan (enqueue)." << endl;
    }
}

// Menghapus elemen dari queue (dequeue)
void dequeue(Queue *q) {
    if (isEmpty(q)) {
        cout << "ERROR: Queue sudah kosong. Penghapusan gagal." << endl;
    } else {
        int data_dihapus = q->items[q->depan];
        
        // Geser semua elemen ke depan (ini adalah kelemahan implementasi array linear)
        for (int i = q->depan; i < q->belakang - 1; i++) {
            q->items[i] = q->items[i+1];
        }

        q->belakang--;
        q->jumlah--;
        cout << "Data " << data_dihapus << " telah dihapus (dequeue)." << endl;
    }
}

// Menampilkan isi queue
void display(Queue *q) {
    if (isEmpty(q)) {
        cout << "Isi Queue: [KOSONG]" << endl;
        return;
    }
    cout << "Isi Queue: ";
    for (int i = q->depan; i < q->belakang; i++) {
        cout << q->items[i] << " ";
    }
    cout << endl;
}

int main() {
    Queue my_queue;
    init(&my_queue);

    int choice, value;

    do {
        cout << "\n--- MENU QUEUE ---" << endl;
        cout << "1. Tambah nilai (Enqueue)" << endl;
        cout << "2. Hapus elemen (Dequeue)" << endl;
        cout << "3. Tampilkan isi Queue (Display)" << endl;
        cout << "4. Cek Full (isFull)" << endl;
        cout << "5. Cek Kosong (isEmpty)" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Masukkan nilai integer: ";
                cin >> value;
                enqueue(&my_queue, value);
                break;
            case 2:
                dequeue(&my_queue);
                break;
            case 3:
                display(&my_queue);
                break;
            case 4:
                if (isFull(&my_queue)) cout << "Queue PENUH." << endl;
                else cout << "Queue BELUM PENUH." << endl;
                break;
            case 5:
                if (isEmpty(&my_queue)) cout << "Queue KOSONG." << endl;
                else cout << "Queue TIDAK KOSONG." << endl;
                break;
            case 0:
                cout << "Program selesai." << endl;
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }
    } while (choice != 0);

    return 0;
}