//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

//Binary Search
int binarySearch(int arrayData[], int panjangArray, int nim) {
    int lower = 0;
    int upper = panjangArray - 1;

    while(lower <= upper) {
        int middle = (lower + upper)/2;

        if(arrayData[middle] == nim){
            return middle;
        } else if (nim < arrayData[middle]){
            upper = middle - 1;
        }
        else {
            lower = middle + 1;
        }
    }
    return -1;
}

int main()
{
    int numbers[] = {12102001,12102002, 12102003, 12102004, 12102005, 12102006, 12102007,
                     12102008, 12102009, 12102010, 12102011, 12102012, 12102013};
    int panjangArray = sizeof(numbers) / sizeof(int);

    cout << "Daftar NIM di dalam kelas: " << endl;
    for(int i = 0; i < panjangArray; i++) {
        cout << numbers[i] << "  ";
        cout << endl;
    }

    int nim = 12102011;
        cout << "\nNIM yang dicari : " << nim << endl;
        cout << "Hasil           : ";binarySearch(numbers, panjangArray, nim);


    int index = binarySearch(numbers, panjangArray, nim);
    if(index == -1) {
        cout << "NIM tidak ditemukan di kelas ini " << endl;
    } else {
        cout << "NIM [" << nim << "] ditemukan di kelas pada indeks ke-" << index <<endl;

    }
    return 0;
}

