#include <iostream>
#include <iomanip>

using namespace std;

struct Jualan {
    string barang[3] {"Baju", "Celana", "Sepatu"};
    int harga[3] {100000, 75000, 90000};
    int stok[3] {20, 49, 12};
};

void proses(Jualan *ptr, int jumlah) {
    cout << "Barang\t Stok\t Harga" <<endl;
    cout << "===================================" << endl;
        for (int i = 0; i < jumlah; i++) {
            cout << ptr->barang[i] << "\t "
                 << ptr->stok[i] << "\t "
                 << ptr->harga[i] << endl;
        }

}


int main() {

    Jualan toko;
    proses(&toko, 3);

}