//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

float luas_lingkaran (int r){
     float luas;
     luas = 3.14*r*r;

     return luas;
}

int main ()
{
    int r;
    cout << "masukkan jari-jari : ";
    cin >> r;
    cout << "Luas lingkaran adalah : " <<luas_lingkaran(r)<< endl;
    return 0;
}


