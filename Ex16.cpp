#include <iostream>
#include <string>
using namespace std;

string crear_repetits(int n, char c) {
    string resultat = "";
    for (int i = 0; i < n; i++) {
        resultat += c;
    }
    return resultat;
}

int main() {
    cout << crear_repetits(5, 'a') << endl;  // aaaaa
    cout << crear_repetits(3, 'x') << endl;  // xxx
    cout << crear_repetits(0, 'b') << endl;  // (buit)

    return 0;
}