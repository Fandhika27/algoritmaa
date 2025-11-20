#include <iostream>
using namespace std;

int topIndex = -1;  // posisi puncak stack
int capacity;       // kapasitas stack

// Fungsi Push
void push(int stack[]) {
    if (topIndex == capacity - 1) {
        cout << "Stack penuh! Tidak bisa menambahkan data.\n";
        return;
    }
    int value;
    cout << "Masukkan nilai yang ingin di-push: ";
    cin >> value;
    stack[++topIndex] = value;
    cout << "Data berhasil ditambahkan.\n";
}

// Fungsi Pop
void pop(int stack[]) {
    if (topIndex == -1) {
        cout << "Stack kosong! Tidak ada data yang bisa di-pop.\n";
        return;
    }
    cout << "Data " << stack[topIndex--] << " berhasil di-pop.\n";
}

// Fungsi Peek
void peek(int stack[]) {
    if (topIndex == -1) {
        cout << "Stack kosong!\n";
        return;
    }
    cout << "Elemen paling atas: " << stack[topIndex] << endl;
}

// Fungsi IsEmpty
void isEmpty() {
    if (topIndex == -1)
        cout << "Stack kosong.\n";
    else
        cout << "Stack tidak kosong.\n";
}

// Fungsi Size
void size() {
    cout << "Jumlah elemen dalam stack: " << topIndex + 1 << endl;
}

int main() {
    cout << "Masukkan kapasitas maksimal stack: ";
    cin >> capacity;

    int *stack = new int[capacity]; // membuat array dinamis

    int choice;

    do {
        cout << "\n===== MENU STACK =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. IsEmpty\n";
        cout << "5. Size\n";
        cout << "6. Exit\n";
        cout << "Pilih menu: ";
        cin >> choice;

        switch (choice) {
            case 1: push(stack); break;
            case 2: pop(stack); break;
            case 3: peek(stack); break;
            case 4: isEmpty(); break;
            case 5: size(); break;
            case 6: cout << "Program selesai.\n"; break;
            default: cout << "Pilihan tidak valid!\n";
        }

    } while (choice != 6);

    delete[] stack; // hapus memori
    return 0;
}