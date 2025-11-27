#include <iostream>
using namespace std;

// Fungsi Bubble Sort
int bubbleSort(int arr[], int n) {
    int langkah = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            langkah++; // menghitung jumlah perbandingan
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    return langkah;
}

// Fungsi Insertion Sort
int insertionSort(int arr[], int n) {
    int langkah = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            langkah++; // menghitung jumlah perbandingan/pemindahan
        }
        arr[j + 1] = key;
        langkah++;
    }
    return langkah;
}

// Fungsi untuk menampilkan array
void tampilArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    const int n = 10;
    int data[n];
    
    cout << "Masukkan 10 angka integer:\n";
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> data[i];
    }

    // Simpan salinan data untuk kedua metode
    int dataBubble[n], dataInsertion[n];
    for (int i = 0; i < n; i++) {
        dataBubble[i] = data[i];
        dataInsertion[i] = data[i];
    }

    cout << "\nData sebelum diurutkan:\n";
    tampilArray(data, n);

    // Proses pengurutan dan hitung langkah
    int langkahBubble = bubbleSort(dataBubble, n);
    int langkahInsertion = insertionSort(dataInsertion, n);

    // Tampilkan hasil
    cout << "\nHasil Bubble Sort (ascending):\n";
    tampilArray(dataBubble, n);
    cout << "Jumlah langkah Bubble Sort: " << langkahBubble << endl;

    cout << "\nHasil Insertion Sort (ascending):\n";
    tampilArray(dataInsertion, n);
    cout << "Jumlah langkah Insertion Sort: " << langkahInsertion << endl;

    // Kesimpulan sederhana
    cout << "\n=== Kesimpulan ===\n";
    if (langkahBubble > langkahInsertion)
        cout << "Insertion Sort lebih efisien dibandingkan Bubble Sort.\n";
    else if (langkahBubble < langkahInsertion)
        cout << "Bubble Sort lebih efisien dibandingkan Insertion Sort.\n";
    else
        cout << "Kedua algoritma memiliki efisiensi yang sama.\n";

    return 0;
}