#include <iostream>
using namespace std;

int main() {
    int n;
    do { cout << "Número (1-20): "; cin >> n; }
    while (n < 1 || n > 20);
    for (int i = 1; i <= 10; i++)
        cout << n << " x " << i << " = " << n * i << endl;
    return 0;
}