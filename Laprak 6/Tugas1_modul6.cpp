//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

string ganjilGenap(int y){
    if(y%2 == 0){
        return "genap";
    }else{
        return "ganjil";
    }
}
int main(){
    int z;
    cout << "Masukkan bilangan : ";
    cin >> z;
    cout << "Bilangan yang anda masukkan adalah "<< ganjilGenap(z);
    return 0;
}
