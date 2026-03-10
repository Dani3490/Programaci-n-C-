#include <iostream>
#include <stdexcept>
using namespace std;

double divisio(double a, double b) {
    if (b == 0) throw invalid_argument("Error: no es pot dividir per zero!");
    return a / b;
}

int main() {
    double a, b;
    cout << "Dividend: "; cin >> a;
    cout << "Divisor: ";  cin >> b;
    try {
        cout << "Resultat: " << divisio(a, b) << endl;
    } catch (invalid_argument& e) {
        cout << e.what() << endl;
    }
    return 0;
}