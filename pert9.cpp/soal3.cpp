#include <iostream>
using namespace std;

const int MAX_CIRC = 5;

struct CQueue {
    int data[MAX_CIRC];
    int front;
    int rear;
    int count;
};

void initCQueue(CQueue &q) {
    q.front = 0;
    q.rear = -1;
    q.count = 0;
}

bool isEmptyC(const CQueue &q) {
    return q.count == 0;
}

bool isFullC(const CQueue &q) {
    return q.count == MAX_CIRC;
}

void enqueueC(CQueue &q, int value) {
    if (isFullC(q)) {
        cout << "Queue penuh!\n";
        return;
    }
    q.rear = (q.rear + 1) % MAX_CIRC;
    q.data[q.rear] = value;
    q.count++;
}

int dequeueC(CQueue &q) {
    if (isEmptyC(q)) {
        cout << "Queue kosong!\n";
        return -1;
    }
    int value = q.data[q.front];
    q.front = (q.front + 1) % MAX_CIRC;
    q.count--;
    return value;
}

void displayCQueue(const CQueue &q) {
    if (isEmptyC(q)) {
        cout << "Circular queue kosong.\n";
        return;
    }
    cout << "Isi queue: ";
    for (int i = 0; i < q.count; i++) {
        int idx = (q.front + i) % MAX_CIRC;
        cout << q.data[idx] << " ";
    }
    cout << endl;
}

int main() {
    CQueue q;
    initCQueue(q);

    int pilihan, nilai;

    do {
        cout << "\n=== CIRCULAR QUEUE ===\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Tampilkan queue\n";
        cout << "4. Tampilkan front & rear\n";
        cout << "5. Keluar\n";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            cout << "Masukkan nilai: ";
            cin >> nilai;
            enqueueC(q, nilai);
            break;
        case 2:
            cout << "Dequeue: " << dequeueC(q) << endl;
            break;
        case 3:
            displayCQueue(q);
            break;
        case 4:
            cout << "front = " << q.front << ", rear = " << q.rear << ", count = " << q.count << endl;
            break;
        }
    } while (pilihan != 5);

    return 0;
}