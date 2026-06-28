//Zahra Salsabila
//2211102206

#include <iostream>
//Selection sort

using namespace std;

void selectionSort(int arrayData[], int panjangArray){
    int dataTerkecil; //Berisi index array berisi data terkecil di
                      //...array 'bagian kanan'

    int temp;         //Untuk menampung data sementara jika ternyata
                      //...diperlukan adanya penukaran data

    //Proses sorting dimulai
    //Variabel 'batas' adalah batas antara 'bagian kiri' dan 'bagian kanan'
    for (int batas = 0; batas < panjangArray -1; batas++){

         //Reset variabel 'dataTerkecil' di awal setiap putaran perulangan
         dataTerkecil=batas;

         //Variabel 'cursor' akan menunjuk semua data di array
         //...'bagian kanan' satu per satu
         for(int cursor = batas +1; cursor < panjangArray; cursor++){

          //Variabel 'dataTerkecil' akan menunjuk data yang ditunnjuk oleh
          //...'cursor' jika 'cursor' sedang menunjuk data dengan nilai
          //...terkecil di array 'bagian kanan'
          if(arrayData[cursor] < arrayData [dataTerkecil]){
            dataTerkecil = cursor;
          }
        }

        //Setelah semua data di array 'bagian kanan' dicek,
        //...lakukan penukaran data sesuai dengan urutan yang benar
        if(dataTerkecil != batas){
           temp= arrayData[batas];
           arrayData[batas] = arrayData [dataTerkecil];
           arrayData [dataTerkecil] = temp;
        }
    }
}
int main (){
    //Membuat array sembarang (nilai bebas, usahakan acak)
    int arrayData[] = {88, 15, 47, 58, 77, 36, 35, 44, 23, 17, 10, 5, 73};

    //Mencari panjang array secara otomatis
    int panjangArray = sizeof (arrayData)/sizeof(int);

    //Memanggil prosedur unt mengurutkan isi array
    selectionSort (arrayData, panjangArray);

    //Menampilkan isi array
    cout << "Isi array" <<endl;
    for(int x =0; x < panjangArray; x++){
        cout << arrayData[x] << " ";
    }
}


