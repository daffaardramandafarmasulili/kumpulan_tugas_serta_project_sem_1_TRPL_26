#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
#include <iomanip>
using namespace std;

struct Soal{
    string pertanyaan;
    vector<string> jawaban;
    char kuncijawaban;
    int nilai;
};

char bacajawaban() {
    string inputjawaban;
    cout << "Jawaban (a/b/c/d)";
    cin >> inputjawaban;

    if (inputjawaban == "a" || inputjawaban == "b" || inputjawaban == "c" || inputjawaban == "d") {
        return inputjawaban[0];
    }
    else {
        cout << "Jawaban tidak valid. Silakan masukkan a, b, c, atau d." << endl;
        return bacajawaban();
    }
}



int main() {
    
    vector<Soal> daftarSoal;

    daftarSoal.push_back({"Yang bukan termasuk Operating System adalah ?", {"Windows", "Linux", "MacOS", "Microsoft Word"}, 'd', 10});
    daftarSoal.push_back({"Jaringan komputer menggunakan alamat logic?", {"Ipv4", "Ipv6", "MAC", "DNS"}, 'a', 10});
    daftarSoal.push_back({"Siapakah presiden Republik Indonesia saat ini?", {"Prabowo", "Soeharto", "Habibie", "Tidak ada"}, 'd', 10});

    double bobot = 30.0 / daftarSoal.size();
    for (Soal &s : daftarSoal) {
        s.nilai = bobot;
    }

    double totalSkor = 0;
    int nomor = 1;

    for (const Soal &s : daftarSoal) {
        cout << "\nSoal " << nomor << ": " << s.pertanyaan << endl;
        for (int i = 0; i < 4; i++) {
            cout << "  " << char('a' + i) << ". " << s.jawaban[i] << endl;
        }

        char jawab;
        bool valid = false;
        while (!valid) {
            try {
                jawab = bacajawaban();
                valid = true;
            } catch (const invalid_argument &e) {
                cout << "Error: " << e.what() << endl;
            }
        }

        if (jawab == s.kuncijawaban) {
            totalSkor += s.nilai;
            cout << "Benar!" << endl;
        } else {
            cout << "Salah. Kunci jawaban: " << s.kuncijawaban << endl;
        }
        nomor++;
    }

    cout << fixed << setprecision(2);
    cout << "\nSkor akhir: " << totalSkor << " / 100" << endl;

    return 0;

    /*int pembilang = 5;
    cout << "Pembilang : " << pembilang << endl;
    int penyebut = 0;
    cout << "Penyebut : " << penyebut << endl;
    int hasil = pembilang / penyebut;
    cout << "Hasil : " << hasil << endl;*/

    /*cout << "Program part A" << endl;
    int pembilang = 5;
    int penyebut = 5;
    cout << "Program part B" << endl;
    try {
        cout << "Program part C" << endl;
        if (penyebut == 0) {
            cout << "Program part D" << endl;
            throw runtime_error("Division by zero!"); 
        }
        cout << "Program part E" << endl;
        int hasil = pembilang / penyebut;
        cout << "Hasil: " << hasil << endl;
    }
    catch (runtime_error& e) {
        cerr << "Exception found !!!" << e.what() << endl;
    }
    cout << "Program part F" << endl;*/

    /*vector<int> numbers = {10, 20, 20} ;
    cout << "Program part A" << endl;
    try {
        cout << "Porgram part B" << endl;
        int value =  numbers.at(5);
        cout << "Value: " << value << endl;
        cout << "Program part C" << endl;
    }
    catch (const out_of_range& e) {
        cerr << "Error : Index was out of bounds!" << endl;
        cerr << "Details : " << e.what() << endl;
    }
    cout << "Program part D" << endl;*/

    /*cout << "Program part A" << endl;
    try {
        cout << "Porgram part B" << endl;
        int pembilang = 5000000;
        int penyebut = 20000000000000000000000000;
        int hasil = pembilang * penyebut;
        cout << "Hasil: " << hasil << endl;
        cout << "Program part C" << endl;
        throw overflow_error("Value overflow!");
    }
    catch (const overflow_error& e) {
        cerr << "Error : Value integer overflow!" << endl;
        cerr << "Details : " << e.what() << endl;
    }
    cout << "Program part D" << endl;*/

}