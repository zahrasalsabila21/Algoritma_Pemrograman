//nama
//nim

#include <iostream>

using namespace std;

int main(){
    float phi, r, luas, keliling;
    phi = 3.14;

    cout << "Masukkan Jari-Jari: ";
    cin >> r;

    keliling = 2*phi*r;
    luas = phi*r*r;

   // == Tampilkan nilai keliling dan luas ==
    cout << "keliling lingkaran" << keliling <<endl;
    cout << "luas lingkaran" << luas << endl;


    return 0;
}
