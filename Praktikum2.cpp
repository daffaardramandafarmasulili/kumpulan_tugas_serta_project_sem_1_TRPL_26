#include <iostream>
#include <cmath>
using namespace std;

int main () {
    /*bool ismember;
    double discount;
    int Memberid;
    string memberName;
    cout << "Are you member: ";
    cin >> ismember;

    if (ismember == true){
        discount = 0.15;
        cout << "Enter Member ID: ";
        cin >> Memberid;
        switch (Memberid){
           case 1: 
            memberName = "Ani";
            break;
            
           case 2:
            memberName = "Budi";
            break;

           case 3:
            memberName = "Wati";
            break;
        }
    }
    else{
        discount = 0.5;
        memberName = "Guest";
    }

    int bookID;
    string title;
    int price;
    int total_price;
    int cash;
    int change;
    cout << "Enter Book ID: ";
    cin >> bookID;
    switch(bookID){
        case 1:
            title = "Harry Potter";
            price = 250000;
            break;

        case 2:
            title = "Algorithm";
            price = 85000;
            break;
        
        case 3:
            title = "Calculus";
            price = 130000;
            break;

        case 4:
            title = "Sherclocl Holmes";
            price = 270000;
            break;

        case 5:
            title = "Supernova";
            price = 180000;
            break;
    }

    total_price = price - (price*discount);
    cout << memberName << "is buying" << title << " for " << total_price <<" IDR " << endl;
    cout << "Insert Cash: ";
    cin >> cash;

    if(cash < total_price){
        cout << "insuficient money!";
    }
    else {
        change = cash-total_price;
        cout << "Money Given: " << cash << " , change : " << change << endl;
        cout << "Thankyou for shoping with us";
    }*/

    /*int day;
    string day_now;
    cout << "Display Enter today's day [1-7]: ";
    cin >> day;
    switch (day){
        case 1:
            day_now = "Monday";
            break;

        case 2:
            day_now = "Tuesday";
            break;

        case 3:
            day_now = "Wednesday";
            break;

        case 4:
            day_now = "Thursday";
            break;

        case 5:
            day_now = "Friday";
            break;

        case 6:
            day_now = "Saturday";
            break;

        case 7:
            day_now = "Sunday";
            break;

        default:
            day_now = "error (wrong number)";
    }

    cout << "Today is " << day_now;*/

    /*int x = 5;
    cout << x << endl;
    x++;
    cout << x << endl;
    cout << (x+=1) << endl;*/

    /*for (int i = 10; i >= 3; i--) {
        cout << i << endl;
    }*/

    /*int numb1;
    int numb2;
    cout << "Enter number1: ";
    cin >> numb1; 
    cout << "Enter number2: ";
    cin >> numb2;

    for (int i = numb1+1; i < numb2; i++) {
        cout << i << endl;
    }*/

    /*int numb1;
    int numb2;
    cout << "Enter number1: ";
    cin >> numb1; 
    cout << "Enter number2: ";
    cin >> numb2;

    for (int i = numb1+1; i < numb2; i++) {
        if(i%2 == 0){
            cout << i << endl;
        }
    }*/

    /*int numb1;
    int numb2;
    int total;
    cout << "Input Number1: ";
    cin >> numb1;
    cout << "Input Number2: ";
    cin >> numb2;

    for (int i = numb1+1; i < numb2; i++){
        if (i%2 == 0){
            total += i;
        }
    }

    cout << "Sum: " << total << endl;*/

    /*for (int i = 1; i <= 5; i++){
        for (int j = i; j <= 7; j++){
            cout << j << "\t";
        }
        cout << endl;
    }*/

    /*int i = 0;
    while (i <= 10){
        cout << i << "\t";
        i+=3;
    }*/

    /*bool again= true;
    while (again){
        int number;
        cout << "Enter Your Number: ";
        cin >> number;
        cout << "Your number: " << number << endl;

        cout << "want to do it again? (1/0): ";
        cin >> again;
    }*/

    /*int current= 0;
    bool again= true;
    
    while (again){
        int number;
        cout << "Enter Your Number: ";
        cin >> number;

        current += number;
        cout << "Current Total= " << current << endl;
        cout << "Want to do it again(1/0): ";
        cin >> again;
    }*/

    int number;
    int sum = 0;

    cout << "How many numbers? ";
    cin >> number;

    int count = number; // simpan jumlah pengulangan, karena 'number' akan ditimpa di dalam loop
    int i = 1;

    while (i <= count) {
        cout << "Input your number: ";
        cin >> number;
        sum += number;
        i++;
    }

    cout << "The total is " << sum << endl;

    return 0;
}