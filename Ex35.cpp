#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    do { cout << "Número (1-900000): "; cin >> n; }
    while (n < 1 || n > 900000);
    cout << "Dígits: " << to_string(n).size() << endl;
    return 0;
}