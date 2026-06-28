//Zahra Salsabila
//2211102206

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double x;

    cout << "masukkan angka desimal = ";
    cin >> x;


    cout << setiosflags (ios::fixed);
    cout << setprecision (2) << x << endl;
    return 0;
}
