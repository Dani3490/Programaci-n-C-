#include <iostream>
#include <string>
using namespace std;

int main() {
    int n; cout << "Número: "; cin >> n;
    int suma = 0;
    for (char c : to_string(n)) suma += c - '0';
    cout << "Suma: " << suma << (suma % 2 == 0 ? " (parell)" : " (senar)") << endl;
    return 0;
}