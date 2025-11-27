#include <iostream>
#include <string>
using namespace std;

int main () {
    string namaDepan, namaBelakang;
    
    cout << "Masukan nama depan : ";
    cin >> namaDepan;
    cout << "masukan nama belakang : ";
    cin >> namaBelakang;

    string kalimat = "Hallo " + namaDepan + " " + namaBelakang + ", Selamat Belajar Pemrograman ";
    cout << kalimat << endl;

    return 0;
}