#include <iostream>
using namespace std;

class barang{
public:
    string nama;
    int jumlah;
    string kategori;
    string tanggalProduksi;

    void tampilkan(){
       cout << "Nama Barang : " << nama << endl;
       cout << "Jumlah Barang : " << jumlah << endl;
       cout << "Kategori barang :" << kategori << endl;
       cout << "Tanggal Produksi : " << tanggalProduksi << endl;
    }
};

int main(){
    barang elektronik;
    barang nonelektronik;

    elektronik.nama = "Laptop";
    elektronik.jumlah = 1;
    elektronik.kategori = "Elektronik";
    elektronik.tanggalProduksi = "1945-08-17";
    elektronik.tampilkan();

    cout << endl;

    nonelektronik.nama = "supersemar";
    nonelektronik.jumlah = 1;
    nonelektronik.kategori = "Non-Elektronik";
    nonelektronik.tanggalProduksi = "1970-03-11";
    nonelektronik.tampilkan();
}