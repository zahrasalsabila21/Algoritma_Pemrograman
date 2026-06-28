//ZAHRA Salsabila
//2211102206

#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    float a,b,c;
    cout << "Masukkan bilangan yang akan dibagi : ";
    cin  >> a;
    cout << "Masukkan bilangan pembagi : ";
    cin  >> b;
    c = a/b;
    if (b != 0){
        cout << setiosflags(ios::fixed);
        cout << setprecision(2) << c << endl;
    }else{
        cout << "Masukkan bilangan yang akan dibagi 0";
    }
    return 0;
}
