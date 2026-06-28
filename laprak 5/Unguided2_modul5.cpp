//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

string daftar_mahasiswa[39];
int jml_mahasiswa;
int main()
{
  cout << " Masukkan jumlah nama mahasiswa yang akan disimpan : ";
  cin >> jml_mahasiswa;
  int i;
  string nama;

//untuk input nama
  for (i=0; i<jml_mahasiswa; i++){
    cout <<" Masukkan nama mahasiswa ke-"<< i+1 << " = ";
    cin >> nama;
    daftar_mahasiswa[i] = nama;
 }
//untuk cetak nama
  cout << " Nama yang sudah anda simpan adalah : " << endl;
  for (i=0; i<jml_mahasiswa; i++){
  cout << daftar_mahasiswa [i] << endl;
 }

 return 0;
}
