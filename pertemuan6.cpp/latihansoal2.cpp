#include <iostream>
#include <vector>
#include <algorithm> // Diperlukan untuk std::swap

using namespace std;

/**
 * Mengurutkan vektor menggunakan Bubble Sort dan menghitung perbandingan.
 */
long long bubbleSort(vector<int>& arr) {
    int n = arr.size();
    long long comparisons = 0;
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (swapped == false)
            break;
    }
    return comparisons;
}

/**
 * Mengurutkan vektor menggunakan Insertion Sort dan menghitung perbandingan.
 */
long long insertionSort(vector<int>& arr) {
    int n = arr.size();
    long long comparisons = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                j = j - 1;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return comparisons;
}

/**
 * Fungsi utama.
 */
int main() {
    const int SIZE = 10;
    vector<int> originalData(SIZE);

    cout << "--- Program Perbandingan Algoritma Pengurutan (Bubble & Insertion) ---\n\n";

    // 1. Menginput sejumlah data integer
    cout << "Masukkan " << SIZE << " angka integer acak:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << "Angka ke-" << i + 1 << ": ";
        if (!(cin >> originalData[i])) {
            cerr << "Input tidak valid. Program dihentikan." << endl;
            return 1;
        }
    }

    // 2. Menampilkan Data Sebelum Diurutkan
    cout << "\n------------------------------------------------------------\n";
    cout << "Data Sebelum Diurutkan:\n";
    for (int num : originalData) {
        cout << num << " ";
    }
    cout << "\n------------------------------------------------------------\n";

    // Membuat salinan data
    vector<int> bubbleData = originalData;
    vector<int> insertionData = originalData;

    long long bubbleComparisons, insertionComparisons;

    // --- Bubble Sort ---
    cout << "--- Hasil Bubble Sort ---\n";
    bubbleComparisons = bubbleSort(bubbleData);

    cout << "Data Setelah Bubble Sort (Ascending):\n";
    for (int num : bubbleData) {
        cout << num << " ";
    }
    cout << "\nJumlah Perbandingan/Langkah: " << bubbleComparisons << "\n";
    cout << "------------------------------------------------------------\n";


    // --- Insertion Sort ---
    cout << "--- Hasil Insertion Sort ---\n";
    insertionComparisons = insertionSort(insertionData);

    cout << "Data Setelah Insertion Sort (Ascending):\n";
    for (int num : insertionData) {
        cout << num << " ";
    }
    cout << "\nJumlah Perbandingan/Langkah: " << insertionComparisons << "\n";
    cout << "------------------------------------------------------------\n";

    // --- Kesimpulan Sederhana ---
    cout << "\n--- Perbandingan dan Kesimpulan Sederhana ---\n";
    cout << "Kedua metode berhasil mengurutkan data dengan benar.\n";
    cout << "Rekapitulasi Jumlah Perbandingan/Langkah:\n";
    cout << "- Bubble Sort: \t\t" << bubbleComparisons << "\n";
    cout << "- Insertion Sort: \t" << insertionComparisons << "\n";

    if (bubbleComparisons < insertionComparisons) {
        cout << "\nKESIMPULAN: Untuk data input ini, Bubble Sort lebih efisien (memerlukan lebih sedikit perbandingan).\n";
    } else if (insertionComparisons < bubbleComparisons) {
        cout << "\nKESIMPULAN: Untuk data input ini, Insertion Sort lebih efisien (memerlukan lebih sedikit perbandingan).\n";
    } else {
        cout << "\nKESIMPULAN: Kedua algoritma memiliki efisiensi yang hampir sama untuk data input ini.\n";
    }
    cout << "Efisiensi sejati dari algoritma $O(n^2)$ ini bergantung pada seberapa terurutnya data awal.\n";

    return 0;
}