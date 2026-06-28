//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main()
{
    int bil;
    long penjumlahan = 0;

    cout << "Masukkan bilangan :";
    cin >> bil;
    int z = bil;
    cout << "Total nilai = ";
    while (z >= 1) {
            penjumlahan += z;
        if(z!=1) {
            cout << z << " + ";
        }else{
            cout << z << " = ";
        }
        z--; // Menaikkan nilai variabel z
}

    cout<<penjumlahan;

    return 0;
}
