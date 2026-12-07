#include <iostream>
#include <set>
#include <map>
#include <vector>
#include <list>
#include <stack>
#include <queue>
#include <deque>
using namespace std;

//deklarasi variable alphabet yang bertipe data "char" menggunakan struktur data vector
vector<char> alphabet;
//deklarasi variable char dan integer untuk nantinya mengubah variable char menjadi integer dengan struktur data map
map<char, int> charToInt;

void initiateVariable() {
    int index = 0;
    for (char ch = 'z'; ch >= 'a'; --ch) {
        // .push_back merupakan fungsi untuk menambahkan atau memasukkan elemen data pada struktur data vector
        alphabet.push_back(ch);
        // inisiasi fungsi charToint untuk mengubah variable char menjadi integer dengan pasangan data ch dan inedx
        charToInt[ch] = index;
        // increment index untuk menambahkan nilai index agar tidak terjadi data yang sama
        index++;
    }
     for (char ch = 'Z'; ch >= 'A'; --ch) {
        // .push_back merupakan fungsi untuk menambahkan atau memasukkan elemen data pada struktur data vector
        alphabet.push_back(ch);
        // inisiasi fungsi charToint untuk mengubah variable char menjadi integer dengan pasangan data ch dan inedx
        charToInt[ch] = index;
        // increment index untuk menambahkan nilai index agar tidak terjadi data yang sama
        index++;
    }
}

// inisiasi fungsi encrypt dengan variable string untuk inputText dan integer untuk shiftChar dengan nilai awal 2
string encrypt(string inputText, int shiftChar = 2) {
    // deklarasi variable outputText untuk menyimpan hasil enkripsi inputText yang sudah melewati fungsi encrypt
    string outputText = "";
    // perulangan for untuk membantu fungsi enkripsi dengan memeriksa setiap karakter yang diinput 
    for (char ch : inputText) {
        if (charToInt.count(ch) == 1) {
            // mencari indeks karakter yang diinput
            int oldIndex = charToInt[ch];
            // menghitung indeks baru dengan rumus (indeks lama + 2) kemudian dilakukan perulangan dengan modulus 
            int newIndex = (oldIndex + shiftChar) % alphabet.size();
            // mencari karakter alphabet baru sesuai dengan indeks yang sudah dihitung dengan rumus
            char newCh = alphabet[newIndex];
            // output perulangan for dimasukkan ke dalam variable outputText 
            outputText += newCh;
        }
        else {
            // untuk karakter yang berada diluar alphabet tidak akan diubah dan langsung dimasukkan ke dalam variable 
            // outputText
            outputText += ch;
        }
    }
    // untuk mengembalikan nilai outputText agar bisa dimasukkan ke dalam fungsi main() 
    return outputText;
}

int main() {
    /*set<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    for (string p : phoneticAlphabet) {
        cout << p << "\n";
    }*/

    /*map<string, int> menu = {{"Tahu", 2000}, {"Ayam", 8000}, {"Sambal Bawang", 1000}};

    cout << "Harga Tahu Adalah: " << menu["Tahu"] << "\n";

    menu["Ayam"] = 9000;
    cout << "Ayam berubah harga menjadi: " << menu["Ayam"] << "\n";

    /*for (pair<const string, int> m : menu) {
        cout << "Harga dari " << m.first << " adalah " << m.second << "Rupiah" << "\n";
    }*/

    /*for (auto m : menu) {
        cout << "Harga dari " << m.first << " adalah " << m.second << "Rupiah" << "\n";
    }*/

    /*set<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    /*set<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
        cout << *it << "\n";
    }*/

    /*set<string>::reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
        cout << *rit << "\n";
    }*/

    /*vector<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    vector<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
        cout << *it << "\n";
    }*/

    /*list<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    list<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
        cout << *it << "\n";
    }*/

    /*deque<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    deque<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
        cout << *it << "\n";
    }*/

    /*set<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    set<string>::iterator it;
    for (it = phoneticAlphabet.begin(); it != phoneticAlphabet.end(); ++it) {
        cout << *it << "\n";
    }*/

    /*map<string, int> menu = {{"Tahu", 2000}, {"Ayam", 8000}, {"Sambal Bawang", 1000}};

    map<string, int>::iterator it;
    for (it = menu.begin(); it != menu.end(); ++it) {
        cout << "Harga dari " << it->first << " adalah " << it->second << "Rupiah" << "\n";
    }*/

    /*vector<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    vector<string>::reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
        cout << *rit << "\n";
    }*/

    /*list<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    list<string>::reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
        cout << *rit << "\n";
    }*/

    /*deque<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    deque<string>::reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
        cout << *rit << "\n";
    }*/

    /*set<string> phoneticAlphabet = { "Bravo", "Delta", "Alpha", "Charlie", "Alpha" };

    set<string>::reverse_iterator rit;
    for (rit = phoneticAlphabet.rbegin(); rit != phoneticAlphabet.rend(); ++rit) {
        cout << *rit << "\n";
    }*/

    /*map<string, int> menu = {{"Tahu", 2000}, {"Ayam", 8000}, {"Sambal Bawang", 1000}};

    map<string, int>::reverse_iterator rit;
    for (rit = menu.rbegin(); rit != menu.rend(); ++rit) {
        cout << "Harga dari " << rit->first << " adalah " << rit->second << "Rupiah" << "\n";
    }*/

    //mengekseskusi fungsi dari void initiateVariable() 
    initiateVariable();
    //input text yang akan dienkripsi
    string inputText = "Hgnkz ogoknkmk 7 mwekpi, dgtpcoc Bgdtc, Cfkb, fcp Awawp.";
    //output text yang akan dienkripsi
    cout << "Input Text: " << inputText << endl;
    //output text yang sudah dienkripsi
    cout << "decrypted Text: " << encrypt(inputText) << endl;
}
