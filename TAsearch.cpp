#include <iostream>
using namespace std;

int main() {
    const int ukuran = 15; 
    int data[ukuran] = {80, 86, 91, 99, 70, 60, 75, 59, 82, 82, 100, 66, 72, 95, 77};
    int target;
    int i = 0;
    int jumlahDitemukan = 0;

    cout << "Pencarian Data Angka" << endl;
    cout << "Data yang tersedia: ";
    for (int j = 0; j < ukuran; j++) {
        cout << data[j] << " ";
    }
    cout << endl;

    cout << "Masukkan angka yang ingin dicari: ";
    cin >> target;

    while (i < ukuran) {
        if (data[i] == target) {
            jumlahDitemukan++;
        }
        i++;
    }

    if (jumlahDitemukan > 0) {
        cout << "\nAngka " << target << " ditemukan sebanyak "
             << jumlahDitemukan << " kali dalam data." << endl;
    } else {
        cout << "\nAngka " << target << " tidak ditemukan dalam data." << endl;
    }

    return 0;
}
