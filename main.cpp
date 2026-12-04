#include <iostream>
using namespace std;

int main() {
    int pilihan, jumlah;
    int harga, total;

    cout << "==============================" << endl;
    cout << "       WARUNG LEZAT           " << endl;
    cout << "   MENU MAKANAN DAN MINUMAN   " << endl;
    cout << "==============================" << endl;

    cout << "\nMENU MAKANAN" << endl;
    cout << "1. Nasi Goreng  - Rp15000" << endl;
    cout << "2. Mie Goreng   - Rp12000" << endl;
    cout << "3. Ayam Geprek  - Rp18000" << endl;

    cout << "\nMENU MINUMAN" << endl;
    cout << "4. Es Teh       - Rp5000" << endl;
    cout << "5. Es Jeruk     - Rp7000" << endl;
    cout << "6. Jus Alpukat  - Rp10000" << endl;

    cout << "\nPilih menu (1-6): ";
    cin >> pilihan;

    cout << "Masukkan jumlah pesanan: ";
    cin >> jumlah;

    switch (pilihan) {
        case 1:
            harga = 15000;
            cout << "Pesanan: Nasi Goreng" << endl;
            break;

        case 2:
            harga = 12000;
            cout << "Pesanan: Mie Goreng" << endl;
            break;

        case 3:
            harga = 18000;
            cout << "Pesanan: Ayam Geprek" << endl;
            break;

        case 4:
            harga = 5000;
            cout << "Pesanan: Es Teh" << endl;
            break;

        case 5:
            harga = 7000;
            cout << "Pesanan: Es Jeruk" << endl;
            break;

        case 6:
            harga = 10000;
            cout << "Pesanan: Jus Alpukat" << endl;
            break;

        default:
            cout << "Pilihan tidak tersedia!" << endl;
            return 0;
    }

    total = harga * jumlah;

    cout << "Harga satuan: Rp" << harga << endl;
    cout << "Jumlah pesanan: " << jumlah << endl;
    cout << "Total pembayaran: Rp" << total << endl;

    cout << "\nTerima kasih sudah memesan!" << endl;

    return 0;
}
