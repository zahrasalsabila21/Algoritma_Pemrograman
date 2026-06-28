//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

void bubbleSort(string arrayData[], int panjangArray){
    bool belumUrut = true;
    int n = 0;
    string temp;
    while (belumUrut){
      belumUrut = false;
      n++;
    for(int i = 0; i < panjangArray - n; i++) {
    if(arrayData[i] > arrayData[i+1]){
       temp = arrayData[i];
       arrayData[i] = arrayData [i+1];
       arrayData[i+1] = temp;

       belumUrut = true;
       }
    }
  }
}

void Print (string arrayData[], int panjangArray){
    for (int i=0; i < panjangArray; i++) {
        cout << arrayData [i] << " ";
    }
}

int main (){
    int panjangArray    = 10;
    string namaWarga [] = {"Siti", "Situ", "Sana", "Ana", "Ani", "Caca", "Cici", "Dida", "Dodo", "Dadi"};
    cout << "Menampilkan urutan nama warga";
    cout << endl << endl;

    bubbleSort (namaWarga, panjangArray);
    Print (namaWarga, panjangArray);
    cout << endl;

    return 0;
}
