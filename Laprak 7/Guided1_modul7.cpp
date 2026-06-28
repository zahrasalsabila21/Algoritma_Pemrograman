//Zahra Salsabila
//2211102206

#include <iostream>
//Insertion sort

using namespace std;
void insertionSort(int arrayData [], int panjangArray){
    int holder; //Selama perulangan data akan ditahan sementara
                //...dan disimpan oleh variabel ini

    int checker;//Data yang tersimpan pada variabel ini akan dibandingkan
                //...dengan data yang ditahan di variabel 'holder'

    int temp;   //Untuk menampung data sementara jika ada data yang ditukar
                //...perlu ditukar

    //Proses sorting dimulai
    for(holder = 1; holder < panjangArray; holder++){

        checker = holder; //Variabel yang menunjuk sebuah data di 'bagian kiri'
                          //...yang kemudian akan dibandingkan nilainya
                          //...dengan data yang ditahan di variabel 'hholder'

    //Jika data yang diunjuk oleh 'checker' lebih besar dari data
    //...setelahnya, lakukan penukaran antara keduanya
    while ((checker > 0) && (arrayData [checker -1] > arrayData[checker])){
        temp = arrayData [checker];
        arrayData [checker] = arrayData [checker-1];
        arrayData[checker-1]= temp;
        checker--;
    }
  }
}

int main (){
    //Membuat array sembarang (nilai bebas, usahakan acak)
    int arrayData[] = {88, 15, 47, 58, 77, 36, 35, 44, 23, 17, 10, 5, 73};

    //Mencari panjang array secara otomatis
    int panjangArray = sizeof (arrayData)/sizeof (int);

    //Memanggil prosedur unt mengurutkan isi array
    insertionSort (arrayData, panjangArray);

    //Menampilkan isi array
    cout << "Isi array" <<endl;
    for(int x =0; x < panjangArray; x++){
        cout << arrayData[x] << " ";
    }
}


