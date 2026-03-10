#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Número menor de 100: "; cin >> n;
    long long suma = 0;
    for (int i = n; i > 0; i -= 4)
        suma += (long long)i * i;
    cout << "Suma: " << suma << endl;
    return 0;
}