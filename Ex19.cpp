#include <iostream>
#include <vector>
using namespace std;

int gran_llista(vector<int> llista) {
    int gran = llista[0];
    for (int n : llista)
        if (n > gran) gran = n;
    return gran;
}

int main() {
    cout << gran_llista({3, 4, 2, 3, 10}) << endl; // 10
    return 0;
}