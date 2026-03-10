#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    int any_actual = 2024;
    string noms[4] = {"Pere", "Maria", "Anna", "Lluís"};
    int naixements[4] = {2000, 1999, 2005, 1998};

    cout << "Any actual: " << any_actual << endl;
    cout << left << setw(20) << "Nom" << setw(20) << "Data naixement" << "Anys que farà" << endl;
    for (int i = 0; i < 4; i++)
        cout << left << setw(20) << noms[i] << setw(20) << naixements[i]
             << any_actual - naixements[i] << endl;
    return 0;
}