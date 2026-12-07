#include <iostream>
using namespace std;

int main() {
    char jenis;
    int durasi;
    int tarif;

    // 1. input & validasi jenis kendaraan
    cout << "Jenis kendaraan (M = Motor, B = Mobil): ";
    cin >> jenis;

    if (jenis != 'M' && jenis != 'B') {
        cout << "Kendaraan tidak valid" << endl;
        return 0;             // program langsung berhenti
    }

    // 2. input & validasi durasi
    cout << "Durasi parkir (1 - 24 jam): ";
    cin >> durasi;

    if (durasi > 24) {
        cout << "Anda melebih durasi parkir, Silahkan lapor petugas!!!" << endl;
        return 0;
    }
    if (durasi < 1) {
        cout << "Durasi tidak valid" << endl;
        return 0;
    }

    // 3. hitung tarif
    if (jenis == 'B') {
        if (durasi > 8) {
            tarif = 20000;
        } else {
            tarif = 5000 + (durasi - 1) * 2000;
        }
    } else {                  // berarti motor
        if (durasi > 8) {
            tarif = 10000;
        } else {
            tarif = 2000 + (durasi - 1) * 1000;
        }
    }

    // 4. tampilkan hasil
    cout << "Total tarif parkir: Rp" << tarif << endl;

    return 0;
}