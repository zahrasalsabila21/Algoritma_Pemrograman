//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int main(){
    int menu, min, maks, jml;
    int bil [10];

    cout << "\tMENU" << endl;
    cout << "1. Input Array\n" << endl;
    cout << "2. Tampil Array\n" << endl;
    cout << "3. Cari Nilai Minimum\n" << endl;
    cout << "4. Cari Nilai Maksimum\n" << endl;
    cout << "5. Hitung Rata-rata\n" <<endl;
    cout << "Masukkan Pilihan : ";
    cin >> menu;
    if(menu==1){
        for(int x=0; x<10; x++){
            cout << "Masukkan bilangan ke-"<<x+1<<" = ";
            cin >> bil[x];
        }
        cout << "Masukkan pilihan menu selanjutnya = ";
        cin >> menu;
        if(menu==2){
            for(int x=0; x<10; x++){
            cout << bil [x] << " ";
            }
        }else if(menu==3){
            int min=bil[0];
            for(int x=0; x<10; x++){
                if(min>bil[x]){
                   min=bil[x];
                }
            }
            cout << "Nilai Minimum = "<< min;
        }else if(menu==4){
            int jumlah=0;
            for(int x=0; x<10; x++){
                if(maks<bil[x]){
                    maks=bil[x];
            }
            }

            cout << "Nilai Maksimum = "<< maks;
        }else if(menu==5){
            int jumlah=0;
            for(int x=0; x<10; x++){
                jumlah += bil[x];
            }
            cout << "Nilai rata-rata = "<< jumlah/10;
        }
    }else{
        cout << "Input terlebih dahulu arraynya";
    }


    return 0;
}
