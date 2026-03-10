#include <iostream>
using namespace std;

bool es_primer(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int comptador = 0;
    for (int i = 1; i <= 100; i++) {
        if (es_primer(i)) {
            cout << i << " ";
            comptador++;
        }
    }
    cout << "\nTotal de primers: " << comptador << endl;
    return 0;
}