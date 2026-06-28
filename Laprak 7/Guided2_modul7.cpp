//Zahra Salsabila
//2211102206

#include <iostream>
//Bubble sort

using namespace std;

void bubbleSort(int arrayData[], int panjangArray){
    bool belumUrut = true; //Sebagai titik berhenti perulangan 'while'

    int batas = 0;         //Batas antara 'bagian kiri'
                           //...dengan 'bagian kanan'

    int temp;              //Untuk menyimpan data sementara jika ada data
                           //...yang perlu ditukar

    //Proses sorting dimulai
    while (belumUrut){
      belumUrut = false; //Variabel 'belumUrut' di-reset menjadi 'false'
                         //...di setiap awal putaran perulangan

      batas++;           //Batas antara 'bagian kiri' dan 'bagian kanan'
                         //...digeser ke kiri

    //Proses pengecekan data di 'bagian kiri'
    //...sati per satu dari kiri ke kanan
    for (int cursor = 0; cursor < panjangArray - batas; cursor++) {

    //Jika data di sebelah kanan 'cursor' lebih besar,
    //...lakukan penukaran
    if(arrayData[cursor]> arrayData[cursor+1]){
       temp= arrayData[cursor];
       arrayData[cursor] = arrayData [cursor+1];
       arrayData [cursor+1] = temp;

       //Beritahu program bahwa masih ada data yang belum urut
       belumUrut = true;
       }

       //Jika tidak ditemukan data yang belum urut, program akan
       //berhenti looping karena data di dalam array sudah urut semua
    }
  }
}

int main (){
    //Membuat array sembarang (nilai bebas, usahakan acak)
    int arrayData[] = {88, 15, 47, 58, 77, 36, 35, 44, 23, 17, 10, 5, 73};

    //Mencari panjang array secara otomatis
    int panjangArray = sizeof (arrayData)/sizeof (int);

    //Memanggil prosedur unt mengurutkan isi array
    bubbleSort (arrayData, panjangArray);

    //Menampilkan isi array
    cout << "Isi array" <<endl;
    for(int x =0; x < panjangArray; x++){
        cout << arrayData[x] << " ";
    }
}


