//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

/**fungsi :
1. Fungsi memiliki tipe data seperti 'string', 'int', 'float', dsb.
2. Fungsi hanya mengembalikan 1 nilai.
3. Parameternya boleh kosong ataupun tidak.
4. Pemanggilnya harus pake 'cout'. **/


string namaMahasiswa (){
return "Zahra";
}

string namaMahasiswa (string nama){
return nama;
}

int penjumlahan (int a,int b){
    int c=a+b;
return c;
}

int main()
{
    cout << "--Fungsi--"<<endl;
    cout << namaMahasiswa()<<endl;
    cout << namaMahasiswa("Sandy")<<endl;
    cout << penjumlahan (2,7)<<endl;
}
