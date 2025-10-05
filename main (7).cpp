#include <iostream>

using namespace std;

int main() {
    int stok;

    cout << "=== Program apotek ===" << endl;
    cout << "Masukan jumlah stok obat: ";
    cin >> stok;

    if (stok > 50) {
        cout << "Stok aman" << endl;
    } else if (stok >= 20 && stok <= 50) {
        cout << "Stok menipis" << endl;
    } else {
        cout << "Stok Habis, segera restok!!" << endl;
    }

    return 0;
}