//Zahra Salsabila
//2211102206

#include <iostream>
using namespace std;

void selectionSort (double arr[], int x){
    int y;
    double temp;
    for (int i = 0; i < x-1; i++){
    y = i;

    for (int j = i+1; j<x ; j++){
    if  (arr[j] > arr[y])
    y = j;
    }

    if (y !=1){
        temp   = arr[i];
        arr[i] = arr[y];
        arr[y] = temp;
    }
    }
}
void printArray(double arr[], int x) {
 for (int i=0; i<x ;i++) {
 cout << arr[i] << "\t";
}
 cout << endl;
}

int main()
{
  int banyakData = 5;
  double IPS [banyakData] = {3.8, 2.9, 3.3, 4.0, 2.4};
  cout<<"---Urutan IPS Terbesar Ke Terkecil---"<<endl;
  selectionSort(IPS, banyakData);
  printArray(IPS, banyakData);

}
