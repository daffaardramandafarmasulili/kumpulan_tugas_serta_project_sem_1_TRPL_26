#include <iostream>
#include <cmath>
using namespace std;

string desimalkebinner (int n) {
    if (n==0){
        return "0";
    }
    
    string binner = "";
    while (n>0){
        binner = to_string(n%2) + binner;
        n/=2;
    }
    return binner;
}

int binnerkedesimal(const string & binner) {
    int desimal = 0;
    for (char bit : binner) {
        desimal = desimal * 2 + (bit - '0');
    }
    return desimal;
}

int main () {
    string binner;
    int ulangi;

    do {
        cout << "Masukkan Bilangan Biner: ";
        cin >> binner;

        cout << "Bilangan Desimal: " << binnerkedesimal(binner) << endl;
        cout << "Ulangi?= (0/1): ";
        cin >> ulangi;
    } while (ulangi == 1);
    
    cout << "program ends" << endl;
}