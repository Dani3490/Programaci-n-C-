#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Primer número: ";  cin >> a;
    cout << "Segon número: ";   cin >> b;
    int suma = 0;
    for (int i = a; i <= b; i++) suma += i;
    cout << "Suma: " << suma << endl;
    return 0;
}