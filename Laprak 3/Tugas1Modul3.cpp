//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main()
{
    char huruf;

    cout << "Masukkan huruf :";
    cin  >>  huruf;

    if (huruf == 'a'|| huruf == 'A' || huruf == 'i' || huruf == 'I' || huruf == 'u' || huruf == 'U' || huruf == 'e' || huruf == 'E'
        || huruf == 'o' || huruf == 'O')
    {
        cout << huruf << " adalah salah satu huruf vokal " << endl;
    }
    else{
        cout << huruf << " adalah salah satu huruf konsonan" << endl;
    }
    return 0;
}
