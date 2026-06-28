//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

int main(){
    //Mencari nilai maks
    int bil[10] = {5, 6, 9, 10, 44, 77, 90, 3, 35, 12};
    int maks = 0;
    for(int i=0; i<10; i++){
        if(bil[i]>maks){
            maks = bil[i];
        }
    }
    cout << "Nilai Maksimum :"<< maks;
    return 0;
}
