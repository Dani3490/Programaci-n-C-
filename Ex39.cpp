#include <iostream>
#include <string>
using namespace std;

int main() {
    int n; cout << "Número: "; cin >> n;
    cout << "Dígits parells: ";
    for (char c : to_string(n))
        if ((c - '0') % 2 == 0) cout << c << " ";
    cout << endl;
    return 0;
}