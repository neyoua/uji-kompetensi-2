// ============================================
// NAMA   : Nayla Nurika Salsabila
// NIM    : 2500018010
// QUIZ   : Penjumlahan
// TANGGAL: 24/12/2025
// ============================================


#include <iostream>
using namespace std;

// Perbaiki fungsi rekursif penjumlahan ini!
int jumlah(int n) {
    if (n == 1) {  
        return 1;
    }
    //kesalahan pertama : harusnya menggunakan operasi penjumlahan (+) bukan perkalian (*)
	return n + jumlah(n - 1);  //diperbaiki menggunakan operasi penjumlahan
}

int main() {
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka;
    
    //kesalahan kedua : pada "jumlah(angka-1)" seharusnya tidak menggunakan -1
    cout << "Jumlah dari 1 hingga " << angka << " adalah: " << jumlah(angka) << endl;  //setelah diperbaiki menghilangkan -1
    
    return 0;
}