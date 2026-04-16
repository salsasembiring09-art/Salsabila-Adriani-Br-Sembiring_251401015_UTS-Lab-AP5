#include <iostream>
#include <cmath>
#include<cstdlib>
using namespace std;

int main() {
    system("cls");
    int n, temp, digit, jumlah = 0, banyakDigit = 0;

    cout << "Input angka: ";
    cin >> n;

    temp = n;
    while (temp > 0) {
        banyakDigit++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        jumlah += pow(digit, banyakDigit);
        temp /= 10;
    }

    if (jumlah == n)
        cout << "YES, 153 is an Armstrong Number 1*1*1 + 5*5*5 + 3*3*3 = 153";
    else
        cout << "NO, 153 is not Armstrong Number 1*1*1 + 2*2*2 + 0*0*0 = 9 ";

    return 0;
}