//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int main(){
    int ganjil[5];
    for(int x=0; x<5; x++){
        cout << "Masukkan bilangan "<< x+1 <<" : ";
        cin >> ganjil[x];
    }
    cout << endl;
    cout << "Bilangan yang ganjil adalah" <<endl;
    for(int x=0; x<5; x++){
        if(ganjil[x]%2 != 0){
        cout << ganjil[x] << endl;
        }
    }
    return 0;
}
