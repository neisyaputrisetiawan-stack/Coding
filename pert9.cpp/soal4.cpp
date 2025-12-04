#include <iostream>

using namespace std;

// 1. Definisi Struktur Data Pelanggan 
typedef struct {
    int nomorAntrian;
    int lamaPelayanan; // dalam detik
} Pelanggan;

#define MAX_ANTRIAN 5 // Kapasitas maksimum antrian

// 2. Definisi Struktur Queue untuk Kasir
typedef struct {
    int jumlah;
    int depan;
    int belakang;
    Pelanggan items[MAX_ANTRIAN]; // Array of struct Pelanggan
} KasirQueue;

// Inisialisasi
void init(KasirQueue *q) {
    q->jumlah = 0;
    q->depan = 0;
    q->belakang = 0;
}

// Cek Kosong
int isEmpty(KasirQueue *q) {
    return (q->jumlah == 0);
}

// Cek Penuh
int isFull(KasirQueue *q) {
    return (q->jumlah == MAX_ANTRIAN);
}

// Tambah Pelanggan (Enqueue) [cite: 871]
void tambahPelanggan(KasirQueue *q, Pelanggan p) {
    if (isFull(q)) {
        cout << "Antrian penuh. Pelanggan " << p.nomorAntrian << " tidak bisa masuk." << endl;
    } else {
        q->items[q->belakang] = p;
        q->belakang = q->belakang + 1;
        q->jumlah++;
        cout << "Pelanggan " << p.nomorAntrian << " masuk antrian. (Pelayanan: " << p.lamaPelayanan << " detik)" << endl;
    }
}

// Layani Pelanggan (Dequeue) [cite: 872]
Pelanggan layaniPelanggan(KasirQueue *q) {
    Pelanggan p = {-1, -1}; // Nilai default jika kosong
    if (isEmpty(q)) {
        cout << "Antrian kosong. Tidak ada pelanggan yang dilayani." << endl;
    } else {
        p = q->items[q->depan];
        q->depan = q->depan + 1;
        q->jumlah--;
        cout << "Melayani Pelanggan " << p.nomorAntrian << ". (Selesai dalam " << p.lamaPelayanan << " detik)" << endl;
    }
    return p;
}

// Tampilkan Pelanggan Menunggu [cite: 873]
void tampilkanMenunggu(KasirQueue *q) {
    if (isEmpty(q)) {
        cout << "Antrian kosong." << endl;
        return;
    }

    cout << "\nDAFTAR PELANGGAN MENUNGGU (" << q->jumlah << " orang):" << endl;
    cout << "------------------------------------------" << endl;
    cout << "No. | Antrian | Pelayanan (detik)" << endl;
    cout << "------------------------------------------" << endl;

    for (int i = q->depan; i < q->belakang; i++) {
        cout << i - q->depan + 1 << ".  | " << q->items[i].nomorAntrian << "     | " << q->items[i].lamaPelayanan << endl;
    }
    cout << "------------------------------------------" << endl;
}

// Fungsi Utama
int main() {
    KasirQueue antrian;
    init(&antrian);
    int menu, noAntrian = 1;
    int lamaPelayananInput;
    Pelanggan p;

    do {
        cout << "\n--- SIMULASI ANTRIAN KASIR ---" << endl;
        cout << "1. Tambah Pelanggan (Enqueue)" << endl;
        cout << "2. Layani Pelanggan (Dequeue)" << endl;
        cout << "3. Tampilkan Pelanggan yang Sedang Menunggu" << endl;
        cout << "4. Tampilkan Jumlah Pelanggan dalam Antrian [cite: 874]" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> menu;

        switch (menu) {
            case 1:
                cout << "Masukkan lama pelayanan (detik) untuk pelanggan #" << noAntrian << ": ";
                cin >> lamaPelayananInput;
                p.nomorAntrian = noAntrian++;
                p.lamaPelayanan = lamaPelayananInput;
                tambahPelanggan(&antrian, p);
                break;
            case 2:
                layaniPelanggan(&antrian);
                break;
            case 3:
                tampilkanMenunggu(&antrian);
                break;
            case 4:
                cout << "Jumlah pelanggan dalam antrian: " << antrian.jumlah << " orang." << endl;
                break;
            case 5:
                cout << "Simulasi selesai." << endl;
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }
    } while (menu != 5);

    return 0;
}