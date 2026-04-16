#include <iostream>
#include<cstdlib>
using namespace std;

int main() {
    
    system("cls");
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka;

    int kuadrat = angka * angka;
    int jumlah = 0;

    while (kuadrat > 0) {
        int digit = kuadrat % 10;
        jumlah = jumlah + digit;
        kuadrat = kuadrat / 10;
    }

    if (jumlah == angka) {
        cout << "ANGKA NEON ";
    } else 
        cout << "BUKAN ANGKA NEON ";
 }

    


