//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main(){
    int bilangan, pencacah, i=1;
    float hasil = 1;

    cout << "Masukkan bilangan\t:";
    cin >> bilangan;
    cout << "Masukkan pencacah\t:";
    cin >> pencacah;

    while (i<=pencacah) {

        hasil = hasil*bilangan;
        i++;
    }
    cout<< "Hasil pangkat\t\t:" <<hasil<<endl;
    return 0;
}
