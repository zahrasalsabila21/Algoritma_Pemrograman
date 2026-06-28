//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int persegi(int sisi){
    return sisi*sisi;
}
int persegi_panjang(int panjang,int lebar){
    return panjang*lebar;
}
int segitiga(int alas,int tinggi){
    return alas *tinggi /2;
}
float lingkaran(int r){
    return 3.14 *r *r;
}
int jajargenjang(int alas,int tinggi){
    return alas*tinggi;
}
int belahketupat(int d1,int d2){
    return d1*d2 / 2;
}
int trapesium(int sisialas,int sisibawah,int t){
    return (sisialas*sisibawah) *t /2;
}
int layang(int d1,int d2){
return d1*d2/2;
}
int main()
{
    cout << "Menghitung luas bangun datar" << endl;
    cout << "Persegi          = "<< persegi(9)<< endl;
    cout << "Persegi Panjang  = "<<persegi_panjang(2,5) <<endl;
    cout << "Segitiga         = "<<segitiga(8,9)<<endl;
    cout << "Lingkaran        = "<<lingkaran(10)<<endl;
    cout << "Jajar Genjang    = "<<jajargenjang(12,8)<<endl;
    cout << "Belah Ketupat    = "<<belahketupat(2,3) <<endl;
    cout << "Trapesium        = "<<trapesium(8,9,2) <<endl;
    cout << "Layang-Layang    = "<<layang(9,2) <<endl;
    return 0;
}
