#include <iostream>
using namespace std;

// Fungsi untuk menukar dua nilai (menggunakan pointer)
void tukar(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Fungsi untuk menampilkan array
void tampilkanArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Fungsi untuk mengurutkan array dengan Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                tukar(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    int nilai[100];
    bool sudahInput = false;
    int pilihan;

    do {
        cout << "\n=== APLIKASI PENGURUTAN NILAI MAHASISWA (BUBBLE SORT) ===\n";
        cout << "1. Input Nilai Mahasiswa\n";
        cout << "2. Tampilkan Nilai Awal\n";
        cout << "3. Urutkan Nilai (Bubble Sort)\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan jumlah mahasiswa: ";
                cin >> n;
                cout << "Masukkan nilai mahasiswa:\n";
                for (int i = 0; i < n; i++) {
                    cout << "Nilai ke-" << i + 1 << ": ";
                    cin >> nilai[i];
                }
                sudahInput = true;
                break;

            case 2:
                if (!sudahInput) {
                    cout << "Belum ada data! Silakan input dulu.\n";
                } else {
                    cout << "Nilai awal: ";
                    tampilkanArray(nilai, n);
                }
                break;

            case 3:
                if (!sudahInput) {
                    cout << "Belum ada data! Silakan input dulu.\n";
                } else {
                    bubbleSort(nilai, n);
                    cout << "Hasil pengurutan (Bubble Sort): ";
                    tampilkanArray(nilai, n);
                }
                break;

            case 4:
                cout << "Terima kasih \n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 4);

    return 0;
}
