#include <iostream>
using namespace std;

int main() {
    int bil1, bil2;       // dua bilangan bulat
    double bilDesimal;    // satu bilangan desimal

    // 1. Meminta pengguna memasukkan dua bilangan bulat dan satu bilangan desimal
    cout << "Masukkan bilangan bulat pertama: ";
    cin >> bil1;
    cout << "Masukkan bilangan bulat kedua: ";
    cin >> bil2;
    cout << "Masukkan satu bilangan desimal: ";
    cin >> bilDesimal;

    // 2. Hitung hasil operasi
    double penjumlahan = bil1 + bil2 + bilDesimal;
    double pengurangan = bil1 - bil2 - bilDesimal;
    double perkalian   = bil1 * bil2 * bilDesimal;
    double pembagian   = bil1 / (bil2 + bilDesimal); // hindari pembagian 0

    // 3. Cetak hasil
    cout << "\nHasil penjumlahan: " << penjumlahan << endl;
    cout << "Hasil pengurangan: " << pengurangan << endl;
    cout << "Hasil perkalian: "   << perkalian << endl;
    cout << "Hasil pembagian: "   << pembagian << endl;

    return 0;
}