#include <iostream>
using namespace std;

struct Alamat {
    string kota;
    string provinsi;
};

struct Mahasiswa {
    string nama;
    string nim;
    Alamat alamat;
};

int main() {
    Mahasiswa mhs;

    mhs.nama = "Neisya Putri Setiawan";
    mhs.nim =  "20250803022";
    mhs.alamat.kota = "Jember Utara";
    mhs.alamat.provinsi = "Banten";

    cout << "=== Data Mahasiswa ===" << endl;
    cout << "Nama     : " << mhs.nama << endl;
    cout << "NIM      : " << mhs.nim << endl;
    cout << "Kota     : " << mhs.alamat.kota << endl;
    cout << "Provinsi : " << mhs.alamat.provinsi << endl;

    return 0;
} 