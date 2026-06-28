//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

int main()
{

    string namaMahasiswa[] = {"Zahra","Nita","Ayu","Fina","Wulan","Novi","Alvi"};
    int lenght = sizeof(namaMahasiswa)/sizeof(string);

    cout << lenght << endl;

    for (int i=0;i<lenght;i++)
    {
            cout << namaMahasiswa[i] << endl;
    }
}
