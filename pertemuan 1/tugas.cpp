#include <iostream>
using namespace std;

int main() {
    int arr[3][3][4];
    
    int nilai = 2;
    bool operasiKurang = true; 

    for (int lapis = 0; lapis < 3; lapis++) {
        for (int baris = 0; baris < 3; baris++) {
            for (int kolom = 0; kolom < 4; kolom++) {
                // Masukkan nilai saat ini ke dalam array
                arr[lapis][baris][kolom] = nilai;
                
                if (operasiKurang) {
                    nilai -= 1;
                } else {
                    nilai += 2;
                }
                operasiKurang = !operasiKurang; 
            }
        }
    }
    cout << "=== Visualisasi 3 Lapis Tabel (3x4) ===" << endl << endl;
    for (int lapis = 0; lapis < 3; lapis++) {
        cout << "Lapis " << lapis + 1 << ":" << endl;
        for (int baris = 0; baris < 3; baris++) {
            for (int kolom = 0; kolom < 4; kolom++) {
                cout << arr[lapis][baris][kolom] << "\t";
            }
            cout << endl; 
        }
        cout << endl; 
    }
    return 0;
}