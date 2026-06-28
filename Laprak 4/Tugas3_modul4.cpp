//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main(){
    int hasil, bilangan1, bilangan2;

    cout << "Masukkan Bilangan ke-1\t:";
    cin >> bilangan1;
    cout << "Masukkan Bilangan ke-2\t:";
    cin >> bilangan2;
    hasil = bilangan1;
    while (hasil%bilangan2!=0) {
        hasil = hasil + bilangan1;
    }
    cout << "KPK\t:" << hasil << endl;
    return 0;
}
