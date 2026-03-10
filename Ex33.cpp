#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double capital, interes;
    int anys;

    do { cout << "Capital (50000-800000): "; cin >> capital; }
    while (capital < 50000 || capital > 800000);

    do { cout << "Interes (0.5-13): "; cin >> interes; }
    while (interes < 0.5 || interes > 13);

    do { cout << "Anys (3-40): "; cin >> anys; }
    while (anys < 3 || anys > 40);

    double final_capital = capital * pow(1 + interes / 100, anys);
    cout << fixed << setprecision(2) << "Capital final: " << final_capital << "€\n";
    return 0;
}