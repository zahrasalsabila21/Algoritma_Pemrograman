//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int penjumlahan(int y, int z){
    int x = y+z;
    return x;
}
int perkalian(int y, int z){
    int x = y*z;
    return y*z;
}
float pembagian(int y, int z){
    int x = y/z;
    return y/z;
}
int pengurangan(int y, int z){
    int x = y-z;
    return y-z;
}
int pangkat(int x, int n){
    int hasil=1;
    for (int j=1; j<=n; j++) {
        hasil = hasil * x;
    }
    return hasil;
}
int main(){
    string lanjut;
    do{
        int menu,a,b;
        cout << "\tKALKULATOR\n";
        cout << "\n1. Penjumlahan\n";
        cout << "2. Perkalian\n";
        cout << "3. Pembagian\n";
        cout << "4. Pengurangan\n";
        cout << "5. Pangkat\n";
        cout << "Masukkan Pilihan : ";
        cin >> menu;
        cout << endl;
        switch(menu){
            case 1:
                cout << "Bilangan pertama  : ";
                cin >> a;
                cout << "Bilangan kedua    : ";
                cin >> b;
                cout << "Hasil penjumlahan : " << penjumlahan(a,b);
                break;
            case 2:
                cout << "Bilangan pertama : ";
                cin >> a;
                cout << "Bilangan kedua   : ";
                cin >> b;
                cout << "Hasil perkalian  : " << perkalian(a,b);
                break;
            case 3:
                cout << "Bilangan pertama : ";
                cin >> a;
                cout << "Bilangan kedua   : ";
                cin >> b;
                cout << "Hasil pembagian  : " << pembagian(a,b);
                break;
            case 4:
                cout << "Bilangan pertama  : ";
                cin >> a;
                cout << "Bilangan kedua    : ";
                cin >> b;
                cout << "Hasil pengurangan : " << pengurangan(a,b);
                break;
            case 5:
                cout << "Bilangan yang akan dipangkat : ";
                cin >> a;
                cout << "Pangkat                      : ";
                cin >> b;
                cout << "Hasil pangkat                : " << pangkat(a,b);
                break;
        }
        cout << "\nIngin melanjutkan <y/n>? ";
        cin >> lanjut;
    }while(lanjut == "y");
    return 0;
}
