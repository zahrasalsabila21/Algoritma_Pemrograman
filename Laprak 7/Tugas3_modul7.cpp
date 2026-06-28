//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;

void selectionSort (char x[], int y){
    for(int z = 0; z < y; z++){
    cout << "karakter ke-" << z+1 << ": ";
    cin >> x [z];
    }
    cout << endl;
}

void ascending (char x[], int y){
    int a,b;
    char temp;

    for (a = 1; a < y; a++ ){
        b = a;

    while (b > 0 && x[b - 1] >x[b]){
    temp = x[b];
    x[b] = x[b - 1]; x[b - 1] = temp;
    b--;
    }
    }
}
void descending(char x[], int y){
  int a, b;
  char tmp;

 for(a = 1; a < y; a++) {
 b = a;
 while(b > 0 && x[b - 1] < x[b]) {
 tmp = x[b];
 x[b] = x[b - 1];
 x[b - 1] = tmp;
 b--;
}
}
}
  void print(char x[], int z){
  for(int a = 0; a < z; a++){
  cout << x[a] << " ";
}
}
int main(){
int Data;
cout << "Input (n) Karakter : ";
cin >> Data;
char huruf[Data];

selectionSort(huruf,Data);
cout << "Karakter Sebelum Di Sort :"<<endl;
print(huruf,Data);
cout<<endl;
cout << "Karakter Setelah Ascending Sort :"<<endl;
ascending(huruf,Data);

print(huruf, Data); cout<<endl;
cout << "Karakter Setelah Descending Sort :"<<endl;
descending(huruf, Data);
print(huruf, Data); cout<<endl;
}





