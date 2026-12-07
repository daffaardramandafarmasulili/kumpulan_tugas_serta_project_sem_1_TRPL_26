# include <iostream>
# include <cmath>
using namespace std;

/*void sayHello() {
    cout << "Hello, good morning" << endl;
}

int main() {
    sayHello();
    sayHello();
    sayHello();
    sayHello();
    sayHello();

    return 0;
}*/

/*void sayHello(string name, int number) {
    cout << "Hello, good morning " << name << endl;
    cout << "You have selected number " << number << endl;
}

int main(){
    sayHello("Ani", 5);
    sayHello("Budi", );
    sayHello("Wati", 11);
}*/

/*void sayHello(string name = "Fulan", int number = 7) {
    cout << "Hello, good morning " << name << endl;
    cout << "You have selected number " << number << endl;
}

int main(){
    sayHello("", 5);
    sayHello("Budi", 9);
    sayHello("Wati", 11);
}*/

/*int rectangleArea(int width, int length) {
    return width * length;
}

int main() {
    int rect = rectangleArea(5, 4);
    cout << rect;
}*/

/*double circleArea(double r = 20.0) {
    return 3.14 * r *r;
}

double cylinderVolume(double r = 20.0, double h = 13.0) {
    return circleArea() * h;
}

double coneVolume(double r = 20.0, double h = 13.0) {
    return cylinderVolume() / 3;
}

int main() {
    double radius ;
    double height ;
    cout << "Circle Area: " << circleArea() << endl;     
    cout << "Cylinder Volume = " << cylinderVolume() << endl;
    cout << "Cone Volume = " << coneVolume() << endl;
}*/


/*int fact(int n) {
   if (n == 0) {
      return 1;
   } else {
      return n * fact(n - 1);
   }
}

int main() {
    int result = fact(5) + fact(4);
    cout << "The result is " << result << endl;
}*/

/*int sumNumbers(int num1, int num2) {
    return num1 + num2;
}

int sumNumbers(int num1, int num2, int num3) {
    return num1 + num2 + num3;
}

int main(){
    cout << sumNumbers(4, 5) << endl;
    cout << sumNumbers(4, 5, 6) << endl;
}*/

/*void printDate(int day, int mon, int year){
    string month;
    switch(mon) {
        case 1:
            month = "January";
            break;
        case 2:
            month = "February";
            break;
        case 3:
            month = "March";
            break;
        case 4:
            month = "April";
            break;
        case 5:
            month = "May";
            break;
        case 6:
            month = "June";
            break;
        case 7:
            month = "July";
            break;
        case 8:
            month = "August";
            break;
        case 9:
            month = "September";
            break;
        case 10:
            month = "October";
            break;
        case 11:
            month = "November";
            break;
        case 12:
            month = "December";
            break;
    }
    cout << "The date is " << day << " " << month << " " << year << endl;
}

void printDate(int day, string month, int year) {
    cout << "The date is " << day << " " << month << " " << year << endl;
}

int main() {
    printDate(5, 12, 2026);
    printDate(7, "July", 2026);
}*/

/*int x=5;

void printX() {
    int x = 7;
    cout << "x inside function: " << x << endl;
}

int main(){
    cout << "x global = " << x << endl;
    printX();
}*/

/*int sum(int number) {
    if (number > 0) {
        cout << number << "\t";
        return number + sum(number - 1);
    }
    else{
        return 1;
    }
}

int main() {
    sum(5);
}*/

/*int fact(int n) {
    int result = 1;
   for (int i = 1; i <= n; i++) {
      result *= i;
   }
   return result;
}

int main() {
    int result = fact(5) + fact(4);
    cout << "The result is " << result << endl;
}*/

/*struct student {
    string fullName;
    int niu;
    char kelas;
    char gender;
};

int main() {
    student alif;
    alif.fullName = "Alif";
    alif.niu = 123456;
    alif.kelas = 'A';
    alif.gender = 'F';

    cout << "Student Name: " << alif.fullName << endl;
    cout << "NIU: " << alif.niu << endl;
    cout << "Class: " << alif.kelas << endl;
    cout << "Gender: " << alif.gender << endl;
    return 0;
}*/

int main(){
    student trplStudents[3];
    trplStudents[0].fullName = "Alif";
    trplStudents[0].niu = 123456;
    trplStudents[0].kelas = 'A';
    trplStudents[0].gender = 'F';

    trplStudents[1].fullName = "Budi";
    trplStudents[1].niu = 123457;
    trplStudents[1].kelas = 'B';
    trplStudents[1].gender = 'M';
    
    tr
}