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

// Tahap 2: menu, validasi input, dan laporan sudah dirinci.
// Fungsi transaksi dan pencetakan struk masih berupa stub.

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
    cout << "[stub] Fitur transaksi pembelian belum dibuat.\n";
}

void cetakRekap(const string nama[], const int harga[], const int terjual[], int jumlah) {
    int pendapatan = 0;
    int jumlahPorsi = 0;

    cout << "\n--- LAPORAN PENJUALAN ---\n";
    for (int i = 0; i < jumlah; i++) {
        if (terjual[i] != 0) {
            int subtotal = terjual[i] * harga[i];
            cout << left << setw(20) << nama[i]
                 << right << setw(4) << terjual[i] << " porsi"
                 << "  Rp" << subtotal << "\n";
            pendapatan += subtotal;
            jumlahPorsi += terjual[i];
        }
    }

    cout << "-------------------------------\n";
    cout << "Total pendapatan : Rp" << pendapatan << "\n";

    if (jumlahPorsi == 0) {
        cout << "Belum terdapat transaksi.\n";
    } else {