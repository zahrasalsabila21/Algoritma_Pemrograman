//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main(){
    //Menampilakn nama bulan
    int input;
    string bulan[12]={"Januari", "Februari", "Maret", "April", "Mei", "Juni", "Juli",
    "Agustus", "September", "Oktober", "November", "Desember"};
    cout << "Masukkan nomor bulan = ";
    cin >> input;
    cout << "Bulan yang anda masukkan adalah = " << bulan[input-1];
    return 0;
}
