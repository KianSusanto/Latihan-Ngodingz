#include <iostream>
#include <iomanip>
using namespace std;


void proses(string barang[], int stock[], int harga[], int n) {

    cout << left << setw(15) << "Barang"
                 << setw(20) << "Stok"
                 << setw(25) << "Harga" << endl;
    cout << "===================================\n";

    for (int i = 0; i < 3; i++) {
        cout << left << setw(15) << barang[i]
                     << setw(20) << stock[i]
                     << setw(25) << harga[i] << endl;
    }
}


int main() {

    const int n = 3;

    string barang[n] = { "Baju", "Celana", "Kaos_Kaki" };
    int stock[n] = { 10, 7, 3 };
    int harga[n] = { 50000, 40000, 15000 };
    
    proses(barang, stock, harga,n);

    return 0;


}