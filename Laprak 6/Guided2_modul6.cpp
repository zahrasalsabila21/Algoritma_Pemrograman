//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

/** Prosedur
    * 1. Prosedur bertype data 'void'.
    * 2. Parameternya boleh kosong ataupun tidak.
    * 3. Prosedurnya bisa mengembalikan banyak
         nilai atau tidak sama sekali.
    * 4. Pemanggilannya tidak perlu menggunakan 'cout'.
**/


//prosedur
void pengurangan (int a, int b){
    int c=a-b;
    cout << c << endl;
}
int main()
{
    cout << "--Prosedur--"<< endl;
    pengurangan (7,2);
}
