#include <iostream>
using namespace std;

int n;
double suhuF(double f){
    return n * 1.8 + 32;
}
double suhuK(double k){
    return n + 273.15;
}

int main() {
    int n;
// Meminta pengguna memasukkan jumlah suhu
    cout << "Masukkan jumlah data suhu: ";
    cin >> n;
// Deklarasi array dengan ukuran sesuai input pengguna
    int nilai[n];
// Memasukkan nilai ke dalam array
    for (int i = 0; i < n; i++) {
    cout << "Masukkan suhu ke-1 (Celcius): " << i << ": ";
    cin >> nilai[i];
}
// Menampilkan nilai-nilai yang dimasukkan
    cout << "\nCelcius  Fahrenheit  Kelvin" << endl;
    cout << "\n---------------------------" << endl;
    for (int i = 0; i < n; i++) {
    cout << nilai[i] << " " << endl;
    cout << nilai[i] << " " << double suhuF(double f) << endl;
    cout << nilai[i] << " " << double suhuK(double k) << endl;
	}
return 0;
}

cout << 
