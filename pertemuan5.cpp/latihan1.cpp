#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float nilai;
};

int main() {

    Mahasiswa mhs;

    cout << "Masukkan nama: ";
    getline(cin, mhs.nama);
    cout << "Masukkan NIM: ";
    getline(cin, mhs.nim);
    cout << "Masukkan nilai: ";
    cin >> mhs.nilai;

    cout << "\n=== Data Mahasiswa ===" << endl;
    cout << "Nama  : " << mhs.nama << endl;
    cout << "NIM   : " << mhs.nim << endl;
    cout << "Nilai : " << mhs.nilai << endl;

    return 0;
}