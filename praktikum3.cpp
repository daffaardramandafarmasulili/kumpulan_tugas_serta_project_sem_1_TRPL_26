#include <iostream>
#include <cmath>
using namespace std;
 
int main () {
    /*int number;
    cout << "Enter a Number: ";
    cin >> number;

    for (int i=1; i<=number; i++) {
        if (i==4) {
            break;
        }
        cout << i << "\t";
    }*/

    /*int number;
    cout << "Enter a Number: ";
    cin >> number;

    for (int i=1; i<=number; i++) {
        if (i==4) {
            continue;
        }
        cout << i << "\t";
    }*/

    /*string member[3] = {"Ani", "Budi", "Wati"};
    cout << member [2];*/

    /*string member[3];
    member[0] = "Ani";
    member[1] = "Budi";
    member[2] = "Wati";*/

    /*string member[3] = {"Ani", "Budi", "Wati"};

    for (int i=0; i<3; i++){
        cout << member[i] << endl;
    }*/

    /*string member[3] = {"Ani", "Budi", "Wati"};

    for (string m:member){
        cout << m << endl;
    }*/

    /*int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (int i=0; i<5; i++){
        sum += numbers[i];
    }
    cout << "Sum: " << sum << endl;*/

    /*string member[5] = {"Ani", "Budi", "Wati", "Iwan", "Santi"};

    bool isMember = true;
    cout << "Welcome to The Book Store" << endl;
    cout << "Are You Member? " << endl;
    cin >> isMember;

    int memberID;
    string memberName;
    int entrancefee;
    if (isMember=true){
        cout << "Enter Member ID(0-4): ";
        cin >> memberID;
        if (memberID==0){
            memberName = member[0];
            entrancefee = 0;
        }
        else if(memberID==1){
            memberName = member[1];
            entrancefee = 0;
        }
        else if(memberID==2){
            memberName = member[2];
            entrancefee = 0;
        }
        else if(memberID==3){
            memberName = member[3];
            entrancefee = 0;
        }
        else if(memberID==4){
            memberName = member[4];
            entrancefee = 0;
        }
    }
    else{
            memberName = "Guest";
            entrancefee = 1000;
    }
    cout << "Member Name:" << memberName << "Your entrance fee is" << entrancefee << "Rupiah" <<endl;*/

    /*string Title[5] = {"Harry Potter", "Algorithm", "Calculus", "Sherlock Holmes", "Supernova"};
    int price[5] = {250000, 85000, 130000, 270000, 180000};
    bool kesediaan[5] = {true, true, false, true, true};
    string member[5] = {"Ani", "Budi", "Wati", "Iwan", "Santi"};

    int total;
    string selectedbook;
    int bookprice;
    int bookID;
    bool isMember = true;
    int memberID;
    string memberName;
    int entrancefee;
    cout << "Welcome to The Book Store" << endl;
    cout << "Are You Member? " << endl;
    cin >> isMember;

    if (isMember=true){
        entrancefee = 0;
    }else{
        entrancefee = 1000;
    }
    cout << "Below are available books: " << endl;
    for (int i=0; i<5; i++){
        if(kesediaan[i]==false){
            continue;
        }else{
            cout << "Book ID: " << i << " Title: " << Title[i] << " Price: " << price[i] << endl;
        }
    }

    cout << "Enter Book ID(0-4): ";
    cin >> bookID;
    if(bookID==0){
        selectedbook = Title[0];
        bookprice = price[0];
    }else if(bookID==1){
        selectedbook = Title[1];
        bookprice = price[1];
    }else if(bookID==2){
        selectedbook = Title[2];
        bookprice = price[2];
    }else if(bookID==3){
        selectedbook = Title[3];
        bookprice = price[3];
    }else if(bookID==4){
        selectedbook = Title[4];
        bookprice = price[4];
    }else{
        cout << "Book ID invalid" << endl;
        return 0;
    }
    total = entrancefee + bookprice;
    cout << "Your Selected Book is " << selectedbook << " with a total price of " << total << endl;
    cout << "Purchase Complete !!!" << endl;*/

    /*string letters[2][4] = {
        {"A", "B", "C", "D",},
        {"E", "F", "G", "H"}
    };
    cout << letters[0][2];*/

    /*string letters[2][4] = {
        {"A", "B", "C", "D",},
        {"E", "F", "G", "H"}
    };

    for (int i=0; i<4; i++){
        for (int j=0; j<2; j++){
            cout << letters[j][i] << "\t";
        }
        cout << endl;
    }*/

    bool available[5][6];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            available[i][j] = true;
        }
    }

    int again = 1;

    while (again == 1) {
        cout << "Welcome to the movie booking system\n" << endl;
        cout << "Seatmap:" << endl;
        cout << "  0 1 2 3 4 5" << endl;
        
        for (int i = 0; i < 5; i++) {
            cout << i << " ";
            for (int j = 0; j < 6; j++) {
                if (available[i][j]) {
                    cout << "- ";
                } else {
                    cout << "v ";
                }
            }
            cout << endl;
        }
        cout << endl;

        int baris, kolom;
        cout << "Select baris number: ";
        cin >> baris;
        cout << "Select kolom number: ";
        cin >> kolom;
        cout << endl;
        
        if (!available[baris][kolom]) {
            cout << "Sorry, the seat is occupied" << endl;
        } else {
            available[baris][kolom] = false;
            cout << "You have purchased seat [" << baris << "," << kolom << "]" << endl;
        }

        cout << "Select seat again (1/0)? ";
        cin >> again;
        cout << endl;
    }

    cout << "Cashier closed, movie will start soon!" << endl;

    return 0;
}
