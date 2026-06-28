//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

//Sequential Search

int sequentialSearch (int arrayData[], int panjangArray, int nilai){
    for(int i=0; i<panjangArray; i++){
        if(arrayData[i]== nilai){
    return i;
        }
    }
    return-1;
}

int main()
{
    int numbers[] = {3,5,12,2,65,23,15,86,78,18};
    int panjangArray = sizeof(numbers) / sizeof(int);

    cout << "Isi dari data Array" <<endl;
    for (int i=0; i<panjangArray; i++){
         cout << numbers[i] << " ";

    }
    cout << endl;
    int nilai = 2;
    int index = sequentialSearch (numbers, panjangArray, nilai);
    if(index == -1){
       cout << "Nilai tidak ditemukan di dalam array!" << endl;
    } else {
        cout << "Nilai " <<nilai<< " ditemukan di index ke-" << index << endl;
    }
}


