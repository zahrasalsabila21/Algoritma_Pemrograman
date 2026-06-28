//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int main(){
    int pilihan1, pilihan2;
    cout << "<< MENU MENGHITUNG BIAYA OPERASI >>\n";
    cout << "1. Hitung Biaya Operasi Mata\n";
    cout << "2. Hitung Biaya Operasi Jantung\n";
    cout << "\nMasukkan Pilihan Anda : ";
    cin >> pilihan1;

    if(pilihan1==1){
      cout << "\nJENIS PENYAKIT MATA\n";
      cout << "1. Katarak\n";
      cout << "2. Plus/Minus\n";
      cout << "3. Silinder\n";
      cout << "\nMasukkan jenis penyakit mata : ";
      cin  >> pilihan2;
      switch (pilihan2)
      {
  case 1 :
      cout << "Biaya Operasi Katarak = Rp. 7.500.000\n";
      break;
  case 2 :
      cout << "Biaya Operasi Plus/Minus = Rp. 5.000.000\n";
      break;
  case 3 :
      cout << "Biaya Operasi Mata Silinder = Rp. 4.000.000\n";
      break;
      }
 }else if(pilihan1==2){
     cout << "JENIS PENYAKIT JANTUNG\n";
     cout << "1. Jantung Koroner\n";
     cout << "2. Katup Jantung\n";
     cout << "3. Otot Jantung\n";
     cout << "\nMasukkan jenis penyakit mata : ";
     cin  >> pilihan2;
     switch (pilihan2)
     {
 case 1 :
     cout << "Biaya Operasi Jantung Koroner = Rp. 500.000.000\n";
     break;
 case 2 :
     cout << "Biaya Operasi Katup Jantung = Rp. 350.000.000\n";
     break;
 case 3 :
     cout << "Biaya Operasi Otot Jantung = Rp. 450.000.000\n";
     break;
     }
   }
    return 0;

}
