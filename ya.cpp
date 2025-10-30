#include <iostream>
using namespace std;

int main() {
    int n;
// Meminta pengguna memasukkan jumlah suhu
    cout << "Masukkan jumlah data suhu: ";
    cin >> n;
// Deklarasi array dengan ukuran sesuai input pengguna
    int nilai[n];
// Memasukkan nilai ke dalam array
    for (int i = 0; i < n; i++) {
    cout << "Masukkan nilai suhu ke-" << i << ": ";
    cin >> nilai[i];
}
// Menampilkan nilai-nilai yang dimasukkan
    cout << "\nCelcius  Fahrenheit  Kelvin" << endl;
    for (int i = 0; i < n; i++) {
    cout << nilai[i] << " ";
}
    cout << endl;

return 0;
}