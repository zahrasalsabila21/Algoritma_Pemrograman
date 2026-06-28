//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int main()
{
    int bil1,bil2;
    int sisa;
    cout << "Masukkan bilangan pertama  : "; cin>>bil1;
    cout << "Masukkan bilangan kedua    : "; cin>>bil2;

    //Melakukan pertukaran nilai
    if (bil1 < bil2) {
        int temp = bil1;
        bil1 = bil2;
        bil2 = temp;
    }

    do {
      sisa = bil1 % bil2;
      bil1 = bil2;
      bil2 = sisa;
    } while (sisa != 0);

    cout<<"\nFaktor persekutuan terbesar = "<<bil1;
    return 0;

}
