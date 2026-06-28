//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main()
{
    int bil;
    long faktorial = 1;

    cout << "Masukkan bilangan yang akan dihitung :";
    cin >> bil;
    int c = bil;
    cout << c << "! = ";
    while (c >= 1) {
        faktorial *= c; // faktorial = faktorial*c;
        if(c != 1) {
            cout << c << " x ";
        }else{
            cout << c << " = ";
        }
        c--; // Menurunkan nilai variabel c
}

    cout<<faktorial;

    return 0;
}
