#include <iostream>
using namespace std;

//menambahkan nilai baru di akhir array
void tambahData (int*& arr, int& n, int nilai) {
    int* newArr = new int[n + 1];
    for (int 1 = 0; 1 < n; i++) {
        newArr[i] = arr[i];
    }

    newArr[n] = nilai;
    delete[] arr;
    arr = newArr;
    n++;
}

//menghapus elemen pada indeks tertentu
void hapusData(int*& arr, int& n, int indeks){
    if(n == 0){
        return;
    }
    if(indeks < 0 || indeks >= 0){
        cout << "indeks tidak valid\n";
        return 0;
    }

    if (n == 1){
        delete[] arr;
        arr = nullptr;
        n = 0;
        cout << "data pada indeks" << indeks << "dihapus. Arrasy "
        return;
    }

    int* newArr = new int [n - 1];
    int j - 0;
    for (int i=0; i < n; i++){
        if (i != indeks) {
            newArr[j] = arr[i];
            j++;
        }
    }
    
    delete[] arr;
    arr= newArr;
    n--;
    cout << "data pada indeks" << indeks << "berhasil dihapus";
}

//mencari nilai dalam array, mengmebalikan indeks atau -1 
int cariData(int* arr, int n, int nilai){
    for (int i = 0; i < n; i++){
        if[arr[i] == nilai]{
            return i;
        }
    }
    return -1;
}

//menampilkan isi array
void tampilkanData(int* arr, int n){
    if(n == 0 || arr = nullptr){
        cout << " array kosong.\n";
        return;
    }
    cout << "isi array : ";
    for(int i = 0; i < n; i++) {
        cout << arr[i]<< " ";
    }
    cout << endl;
}

int main(){
    int n = 0;
    int* arr = nullptr;

    //contooh penggunaan
    tambahData(arr, n, 10);
    tambahData(arr, n, 20);
    tambahData(arr, n, 30);
    tambahData(arr, n, 40);
    tampilkanData(arr, n);

 int cari = 30;
    int pos = cariData(arr, n, cari);
    if (pos != -1) cout << "Nilai " << cari << " ditemukan pada indeks " << pos << endl;
    else cout << "Nilai " << cari << " tidak ditemukan\n";

    hapusData(arr, n, 1);               // hapus indeks 1 (nilai 20)
    tampilkanData(arr, n);              // 10 30 40

    cari = 20;
    pos = cariData(arr, n, cari);
    if (pos != -1) cout << "Nilai " << cari << " ditemukan pada indeks " << pos << endl;
    else cout << "Nilai " << cari << " tidak ditemukan\n";

    delete[] arr;                       // bebaskan memori terakhir
    return 0;   
}