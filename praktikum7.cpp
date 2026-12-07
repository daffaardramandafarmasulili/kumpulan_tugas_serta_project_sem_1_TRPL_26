#include <iostream>
#include <vector>
#include <list>
#include <stack>
#include <queue>
#include <deque>
#include <set>


using namespace std;

   /*/ enum Makanan {
        NASI_PUTIH = 3,
        NASI_GORENG,
        NASI_KUNING,
        TEMPE = 13,
        TELUR,
        AYAM
    };

    string MakananToString(Makanan m) {
        switch (m) {
            case 3: return "NASI_PUTIH";
            case 4: return "NASI_GORENG";
            case 5: return "NASI_KUNING";
            case 13 : return "TEMPE";
            case 14 : return "TELUR";
            case 15 : return "AYAM";
            default: return "Makanan tidak dikenal";
        }
    }*/


/*void printData(vector<string> myData){
    for (int i=0; i < myData.size(); i++){
        cout << myData[i] << "\t";
    }
}*/

/*void printData(list<string> myData){
    for (auto it = myData.begin(); it != myData.end(); ++it){
        cout << *it << "\t";
    }
}*/


int main() {
   /*/ enum Makanan pesanan;
    pesanan = TELUR;
    cout << MakananToString(pesanan) << endl;*/

    /*int angka = 15;
    int& refAngka = angka; 
    cout << "angka: " << angka << endl;
    cout << "referensi angka : " << refAngka << endl;
    cout << "memory adress angka: " << &angka << endl;
    cout << "memory adress refrensi angka : " << &refAngka << endl;

    int* memAngka = &angka;
    cout << "memory adress angka :  " << memAngka << endl;

    cout << "angka : " << *memAngka << endl;*/

    /*vector<string> animals = {"Cat", "Dog", "Ant"};
    cout << animals[0] << endl;
    cout << animals[1] << endl;

    animals[1] = "Elephant";
    cout << animals[1] << endl;

    animals.at(2) = "Horse";
    cout << animals.at(2) << endl;*/

    /*vector<string> animals = {"Cat", "Dog", "Ant"};

    animals.push_back("Cat");
    /*animals.pop_back();
    animals.resize(10);
    animals.clear();
    animals.front() = "Lion";
    animals.back() = "Tiger";
    animals.erase(animals.begin() + 1);
    animals.insert(animals.begin() + 1, "Elephant");
    cout << animals.size() << endl;
    cout << animals.empty() << endl;*/

    /*printData(animals);*/ 

    /*list<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    cout << cars.front() << endl;
    cout << cars.back() << endl;
    cars.push_back("Honda");
    cars.push_front("Toyota");
    cars.pop_back();
    cars.pop_front();
    cout << cars.size() << endl;
    cout << cars.empty() << endl;
    cars.clear();
    cars.remove("BMW");

    printData(cars);*/
    
    /*stack<string> cars;
    cars.push("Volvo");
    cars.push("BMW");
    cars.push("Ford");
    cars.push("Mazda");

    cars.pop();
    cars.empty();
    cars.isFull();
    cars.clear();
    cars.swap();
    cars.emplace("Honda");

    cout << cars.empty();
    cout <<cars.size() << endl;
    cout << cars.top() << endl;*/

    set<string> cars;
    cars.insert("Volvo");
    cars.insert("BMW");
    cars.insert("Ford");
    cars.insert("Mazda");

    cars.erase("Mazda");
    cars.clear();
    cars.discard("BMW");
    cars.swap();
    cars.emplace("Honda");

    cout << cars.empty(); 
    cout << cars.size();
    cout << *cars.begin(); 
    cout << *cars.rbegin();

}
