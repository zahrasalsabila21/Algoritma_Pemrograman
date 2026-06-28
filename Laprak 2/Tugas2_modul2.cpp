//Zahra Salsabila
//221102206

#include <iostream>

using namespace std;


int main(){
    int angka;
    char karakter;
    string kata;

    cout << "inputkan angka: ";
    cin >> angka;
    cout << "inputkan karakter: ";
    cin >> karakter;
    cout << "inputkan kata: ";
    cin >> kata;

    cout << endl << "Data yang Anda inputkan adalah: " << endl;
    cout << hex << angka << endl;
    cout << karakter << endl;
    cout << kata << endl;

    return 0;

}
