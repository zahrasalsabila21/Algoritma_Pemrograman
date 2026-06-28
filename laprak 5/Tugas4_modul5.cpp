//Zahra Salsabila
//2211102206

#include <iostream>

using namespace std;
int A[3][3] = {{2,4,4},{5,6,7},{7,4,8}};
int B[3][3] = {{1,2,3},{2,1,3},{1,4,1}};
int C[3][3];
int a,b;

int main(){
    cout << "Matriks A : " << endl;
    for (a=0;a<=2;a++) {
        for (b=0;b<=2;b++){
        cout << A[a][b] << " ";
    }
    cout << endl;
}
cout << endl;
    cout << "Matriks B : " << endl;
    for (a=0;a<=2;a++) {
        for (b=0;b<=2;b++){
        cout << B[a][b] << " ";
    }
    cout << endl;
}
cout << endl;
    cout << "Hasil penjumlahan matriks A dan B : \n";
    for(int a=0;a<3;a++){
        for(int b=0;b<3;b++){
            C[a][b]=A[a][b]+B[a][b];
            cout << A[a][b] << "+" << B[a][b] << "=" << C[a][b] << " ";
        }
        cout << endl;
    }
cout << endl;
    cout << "Hasil pengurangan matriks A dan B : \n";
    for(int a=0;a<3;a++){
        for(int b=0;b<3;b++){
            C[a][b]=A[a][b]-B[a][b];
            cout << A[a][b] << "-" << B[a][b] << "=" << C[a][b] << " ";
        }
        cout << endl;
    }
    return 0;
}
