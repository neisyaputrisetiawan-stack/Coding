#include <iostream>
using namespace std;

const int MAX = 10;     // kapasitas queue

struct Queue {
    char data[MAX];
    int front;
    int rear;
};

// Mengecek apakah queue kosong
bool is_empty(Queue q) {
    return (q.front == -1 && q.rear == -1);
}

// Mengecek apakah queue penuh
bool is_full(Queue q) {
    return (q.rear == MAX - 1);
}

// Menambahkan karakter ke queue
void insert(Queue &q, char x) {
    if (is_full(q)) {
        cout << "Queue penuh!\n";
        return;
    }

    if (is_empty(q)) {
        q.front = q.rear = 0;
    } else {
        q.rear++;
    }

    q.data[q.rear] = x;
}

// Menghapus karakter dari queue
char remove(Queue &q) {
    if (is_empty(q)) {
        cout << "Queue kosong!\n";
        return '\0';  // return karakter kosong
    }

    char removed = q.data[q.front];

    if (q.front == q.rear) {
        q.front = q.rear = -1;    // reset jika tinggal satu elemen
    } else {
        q.front++;
    }

    return removed;
}

// Menampilkan isi queue
void display(Queue q) {
    if (is_empty(q)) {
        cout << "Queue kosong!\n";
        return;
    }

    cout << "Isi Queue : ";
    for (int i = q.front; i <= q.rear; i++) {
        cout << q.data[i] << " ";
    }
    cout << endl;
}

int main() {
    Queue q;
    q.front = q.rear = -1;

    // 1. Isi queue dengan A, R, I, F
    insert(q, 'A');
    insert(q, 'R');
    insert(q, 'I');
    insert(q, 'F');

    // 2. Tampilkan queue
    cout << "Setelah insert A, R, I, F:\n";
    display(q);

    // 3. Hapus 2 elemen
    cout << "\nMenghapus elemen: " << remove(q) << endl;
    cout << "Menghapus elemen: " << remove(q) << endl;

    // 4. Tampilkan queue lagi
    cout << "\nSetelah remove 2 elemen:\n";
    display(q);

    return 0;
}