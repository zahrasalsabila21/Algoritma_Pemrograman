//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

//Binary Search

int binarySearch(int arrayData[], int panjangArray, int nilai) {
    int lower = 0;
    int upper = panjangArray - 1;

    while(lower <= upper) {
        int middle = (lower + upper)/2;

        if(arrayData[middle] == nilai){
            return middle;
        } else if (nilai < arrayData[middle]){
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
    int numbers[] = {2, 3, 5, 12, 15, 18, 23, 65, 78, 86};

    int panjangArray = sizeof(numbers) / sizeof(int);

    cout << "Isi dari data Array" << endl;
    for(int i = 0; i < panjangArray; i++) {
        cout << numbers[i] << "  ";
    }
    cout << endl;

    int nilai = 78;

    int index = binarySearch(numbers, panjangArray, nilai);

    if(index == -1) {
        cout << "Nilai tidak ditemukan didalam Array" << endl;
    } else {
        cout << "Nilai " << nilai << " ditemukan di indeks ke-" << index << endl;
    }
    return 0;
}
