//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

//Binary Search
int binarySearch(int arrayData[], int panjangArray, int angka) {
    int lower = 0;
    int upper = panjangArray - 1;

    while(lower <= upper) {
        int middle = (lower + upper)/2;

        if(arrayData[middle] == angka){
            return middle;
        } else if (angka < arrayData[middle]){
            upper = middle - 1;
        }
        else {
            lower = middle + 1;
        }
    }
    return -1;
}

//Sorting
void insertion_sort(int arr[], int length) {
int i, j ,temp;
        for (i = 1; i < length; i++) {
        j = i;

       while (j > 0 && arr[j - 1] > arr[j]) {
             temp = arr[j];
             arr[j] = arr[j - 1];
             arr[j - 1] = temp;
             j--;
       }
    }
}


int main()
{
    int numbers[] = {21, 61, 28, 72, 44, 68, 37, 52, 75, 75};

    int panjangArray = sizeof(numbers) / sizeof(int);

    cout << "Daftar bilangan sebelum diurutkan" << endl;
    for(int i = 0; i < panjangArray; i++) {
        cout << numbers[i] << "  ";
    }
    cout << endl;
    cout << endl;


    panjangArray = sizeof(numbers) / sizeof(int);

    insertion_sort(numbers, panjangArray);

    cout << "Daftar bilangan sesudah diurutkan" << endl;
    for(int i = 0; i < panjangArray; i++) {
        cout << numbers[i] << "  ";
    }
    cout << endl;
    cout << endl;


    int angka = 71;
        cout << "Angka yang dicari : " << angka << endl;
        cout << "Hasil             : "; binarySearch(numbers, panjangArray, angka);


    int index = binarySearch(numbers, panjangArray, angka);

    if(index == -1) {
        cout << "Angka tidak ditemukan pada daftar bilangan" << endl;
    } else {
        cout << "Angka " << angka << " ditemukan di indeks ke-" << index << endl;

    }
    return 0;
}
