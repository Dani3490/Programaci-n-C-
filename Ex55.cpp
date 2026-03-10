#include <iostream>
#include <vector>
using namespace std;

int passar_a_numero(vector<int> llista) {
    int numero = 0;
    for (int digit : llista)
        numero = numero * 10 + digit;
    return numero;
}

int main() {
    cout << passar_a_numero({3, 4, 1, 5}) << endl; // 3415
    cout << passar_a_numero({1, 0, 0}) << endl;    // 100
    return 0;
}