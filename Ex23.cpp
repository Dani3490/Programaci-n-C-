#include <iostream>
#include <string>
using namespace std;

int binari_a_enter(string binari) {
    int resultat = 0, potencia = 1;
    for (int i = binari.size() - 1; i >= 0; i--) {
        if (binari[i] == '1') resultat += potencia;
        potencia *= 2;
    }
    return resultat;
}

int main() {
    cout << binari_a_enter("1010") << endl;  // 10
    cout << binari_a_enter("1111") << endl;  // 15
    cout << binari_a_enter("100") << endl;   // 4
    return 0;
}