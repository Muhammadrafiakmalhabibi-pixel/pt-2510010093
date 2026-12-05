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

// Tahap 3: seluruh fungsi telah diimplementasikan.

void tampilkanMenu(const string nama[], const int harga[], const int stok[], int jumlah) {
    cout << "\n--- DAFTAR MENU KANTIN ---\n";
    cout << left << setw(5) << "No" << setw(20) << "Nama Menu"
         << right << setw(10) << "Harga" << setw(8) << "Stok" << "\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1 << setw(20) << nama[i]
             << right << setw(10) << harga[i] << setw(8) << stok[i] << "\n";
    }
}

void layaniPembeli(const string nama[], const int harga[], int stok[], int terjual[], int jumlah) {
    int beli[BATAS_MENU] = {};

    tampilkanMenu(nama, harga, stok, jumlah);

    int nomor = bacaBulat("Pilih nomor menu (0 untuk selesai)", 0, jumlah);

    while (nomor != 0) {
        int indeks = nomor - 1;
        int sisaStok = stok[indeks] - beli[indeks];

        if (sisaStok <= 0) {
            cout << "Maaf, stok " << nama[indeks] << " sudah habis.\n";
        } else {
            cout << "Stok yang tersedia untuk " << nama[indeks]
                 << ": " << sisaStok << "\n";
            int kuantitas = bacaBulat("Jumlah yang dibeli", 1, sisaStok);
            beli[indeks] += kuantitas;
        }

        nomor = bacaBulat("Pilih nomor menu (0 untuk selesai)", 0, jumlah);
    }

    int totalBayar = cetakStruk(nama, harga, beli, jumlah);

    if (totalBayar > 0) {
        for (int i = 0; i < jumlah; i++) {