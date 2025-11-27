#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

int stack[MAX];
int top = -1;
int capacity;

// Fungsi untuk push elemen ke stack
void push(int data) {
    if (top == capacity - 1) {
        printf("Stack penuh, tidak bisa menambahkan data!\n");
    } else {
        stack[++top] = data;
        printf("%d ditambahkan ke stack.\n", data);
    }
}

// Fungsi untuk pop elemen dari stack
void pop() {
    if (top == -1) {
        printf("Stack kosong, tidak ada data untuk dihapus!\n");
    } else {
        printf("%d dihapus dari stack.\n", stack[top--]);
    }
}

// Fungsi untuk peek elemen paling atas
void peek() {
    if (top == -1) {
        printf("Stack kosong.\n");
    } else {
        printf("Elemen paling atas: %d\n", stack[top]);
    }
}

// Fungsi untuk cek apakah stack kosong
int isEmpty() {
    return top == -1;
}

// Fungsi untuk mendapatkan ukuran stack
int size() {
    return top + 1;
}

int main() {
    int pilihan, data;

    printf("Masukkan kapasitas maksimal stack: ");
    scanf("%d", &capacity);

    if (capacity > MAX) {
        printf("Kapasitas maksimal melebihi batas maksimum %d.\n", MAX);
        return 1;
    }

    do {
        printf("\nMenu:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. IsEmpty\n");
        printf("5. Size\n");
        printf("6. Exit\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                printf("Masukkan data yang ingin ditambahkan: ");
                scanf("%d", &data);
                push(data);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                if (isEmpty()) {
                    printf("Stack kosong.\n");
                } else {
                    printf("Stack tidak kosong.\n");
                }
                break;
            case 5:
                printf("Ukuran stack saat ini: %d\n", size());
                break;
            case 6:
                printf("Keluar dari program.\n");
                break;
            default:
                printf("Pilihan menu tidak valid.\n");
        }
    } while (pilihan != 6);

    return 0;
}