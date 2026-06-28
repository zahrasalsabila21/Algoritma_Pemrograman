//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int main(){
    int index;
    int bil[5]={1,2,3,4,5};

    cout << "Masukkan angka yang ingin anda cari: ";
    cin >> index;

    for(int i=0; i<5; i++){
        if(index == bil[i]){
            cout << "Bilangan tersebut terletak di urutan ke-" << i+1;
        }
    }
    return 0;
}
