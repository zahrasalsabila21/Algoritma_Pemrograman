//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int sequentialSearch(string PlatNomor[], int panjangArray, string value) {

    for(int x = 0; x < panjangArray; x++) {

        if(PlatNomor[x] == value) {
            return x;
        }
    }
    return -1;
}
int main(){

    string PlatNomor[] = {"R 300 SR", "R 1234 DJ","R 3218 RR","R 701 LP","R 007 TU","R 3 ST","R 999 RT","R 210 RO","R 111 II","R 4987 LH"};
    int panjangArray = sizeof(PlatNomor)/sizeof(string);

    cout << "Database plat nomor mobil yang dimiliki Pak Polisi : " << endl;
    for(int y = 0; y < panjangArray; y++)
        cout << "(" << y << ") " << PlatNomor[y] << "\n";
    cout << endl << endl;

    string nomor = "R 999 RS";
    int indeks = sequentialSearch(PlatNomor,panjangArray,nomor);

    cout << "Plat nomor yang dicari : " << nomor << endl;

    if(indeks == -1) {
        cout << nomor << " tidak ditemukan di dalam database plat nomor mobil!" << endl;
    }
    else {
        cout << "Plat nomor mobil " << nomor << " ditemukan di dalam database, urutan ke-" << indeks << endl;
        }
    }
