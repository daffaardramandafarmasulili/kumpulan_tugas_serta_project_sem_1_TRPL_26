
#include <iostream>
using namespace std;

int main() {
    int n;
    char input[100];
    float data[100];

    float total = 0;
    float mean, median;
    float maks, min;

    int valid, titik;
    int panjang;
    float angka, nilaiTempat;

    /*  Bagian input data */
    cout << "Masukkan jumlah data (1-100): ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Jumlah data tidak valid!";
        return 0;
    }

    for (int i = 0; i < n; i++) {

        valid = 0;

        while (valid == 0) {

            cout << "Masukkan data ke-" << i + 1 << ": ";
            cin >> input;

            panjang = 0;
            titik = 0;
            angka = 0;
            nilaiTempat = 0;
            valid = 1;

            for (int j = 0; input[j] != '\0'; j++) {
                panjang++;
            }

            for (int j = 0; j < panjang; j++) {

                if (input[j] >= '0' && input[j] <= '9') {

                    if (titik == 0) {
                        angka = angka * 10 + (input[j] - '0');
                    } else {
                        nilaiTempat = nilaiTempat + 1;
                        angka = angka + (input[j] - '0') /
                        (nilaiTempat == 1 ? 10 :
                        nilaiTempat == 2 ? 100 :
                        nilaiTempat == 3 ? 1000 : 10000);
                    }

                } else if (input[j] == '.' && titik == 0) {
                    titik = 1;

                } else {
                    valid = 0;
                }
            }

            /* Memeriksa input selain angka */
            if (panjang == 0) {
                valid = 0;
            }

            if (valid == 0) {
                cout << "Input tidak valid! Masukkan angka saja.\n";
            } else {
                data[i] = angka;
                total = total + data[i];
            }
        }
    }

    /* Menghitung mean */
    mean = total / n;

    /* Menentukan maksimum dan minimum */
    maks = data[0];
    min = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] > maks) {
            maks = data[i];
        }

        if (data[i] < min) {
            min = data[i];
        }
    }

    /* Mengurutkan data */
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (data[j] > data[j + 1]) {
                float temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    /* Bagian Menghitung median */
    if (n % 2 == 1) {
        median = data[n / 2];
    } else {
        median = (data[n / 2 - 1] + data[n / 2]) / 2;
    }

    /* Ouput Statistika */
    cout << "Mean     : " << mean << endl;
    cout << "Median   : " << median << endl;
    cout << "Maksimum : " << maks << endl;
    cout << "Minimum  : " << min << endl;

    return 0;
}
