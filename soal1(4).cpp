#include <iostream>
using namespace std;

// Mendefinisikan tipe data enum
enum Akun { Dosen = 1, Mahasiswa };

int main() {
    int pilihan;
    Akun akunPilihan;

    cout << "Pilih jenis akun:" << endl;
    cout << "1. Polisi" << endl;
    cout << "2. Dokter" << endl;
    cout << "Masukkan pilihan (1/2): ";
    cin >> pilihan;

    // Mengubah input menjadi tipe enum
    akunPilihan = static_cast<Akun>(pilihan);

    cout << endl;

    // Menampilkan hasil sesuai pilihan
    switch (akunPilihan) {
        case Dosen:
            cout << "Anda memilih akun: Polisi" << endl;
            break;
        case Mahasiswa:
            cout << "Anda memilih akun: Dokter" << endl;
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}