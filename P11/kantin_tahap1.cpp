// Program Kasir Kantin Ceria
#include <iomanip>
#include <iostream>
#include <string>
#include <limits>

using namespace std;

const int BATAS_MENU = 10;

// Fungsi tingkat pertama
void tampilkanMenu(const string nama[], const int harga[], const int stok[], int jumlah);
void layaniPembeli(const string nama[], const int harga[], int stok[], int terjual[], int jumlah);
void cetakRekap(const string nama[], const int harga[], const int terjual[], int jumlah);

// Fungsi pembantu
int bacaBulat(string pesan, int minimum, int maksimum);
int cetakStruk(const string nama[], const int harga[], const int beli[], int jumlah);
int indeksTerlaris(const int terjual[], int jumlah);

int main() {
    string nama[BATAS_MENU] = {
        "Ayam Geprek", "Soto Ayam", "Air Mineral", "Jus Jeruk", "Pisang Goreng"
    };
    int harga[BATAS_MENU] = {18000, 14000, 4000, 7000, 6000};
    int stok[BATAS_MENU] = {12, 10, 25, 15, 20};
    int terjual[BATAS_MENU] = {};
    int jumlah_menu = 5;

    int pilihan = 0;
    do {
        cout << "\n===== KASIR KANTIN CERIA =====\n";
        cout << "1. Tampilkan daftar menu\n";
        cout << "2. Transaksi pembelian\n";
        cout << "3. Laporan penjualan\n";
        cout << "0. Keluar\n";
        pilihan = bacaBulat("Masukkan pilihan", 0, 3);

        switch (pilihan) {
            case 1:
                tampilkanMenu(nama, harga, stok, jumlah_menu);
                break;
            case 2:
                layaniPembeli(nama, harga, stok, terjual, jumlah_menu);
                break;
            case 3:
                cetakRekap(nama, harga, terjual, jumlah_menu);
                break;
            default:
                cout << "Program kasir selesai. Terima kasih.\n";
        }
    } while (pilihan != 0);

    return 0;
}

// Tahap 1: seluruh fungsi masih berupa stub.

void tampilkanMenu(const string nama[], const int harga[], const int stok[], int jumlah) {
    cout << "[stub] tampilkanMenu dipanggil\n";
}

void layaniPembeli(const string nama[], const int harga[], int stok[], int terjual[], int jumlah) {
    cout << "[stub] layaniPembeli dipanggil\n";
}

void cetakRekap(const string nama[], const int harga[], const int terjual[], int jumlah) {
    cout << "[stub] cetakRekap dipanggil\n";
}

int bacaBulat(string pesan, int minimum, int maksimum) {
    int angka = 0;
    cout << pesan << ": ";
    cin >> angka;
    return angka;
}

int cetakStruk(const string nama[], const int harga[], const int beli[], int jumlah) {
    cout << "[stub] cetakStruk dipanggil\n";
    return 0;
}

int indeksTerlaris(const int terjual[], int jumlah) {
    cout << "[stub] indeksTerlaris dipanggil\n";
    return 0;
}
