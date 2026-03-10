#include <iostream>
#include <vector>
using namespace std;

void crear_punts(vector<int> llista) {
    for (int n : llista) {
        for (int i = 0; i < n; i++) cout << ".";
        cout << endl;
    }
}

void dibuix() {
    crear_punts({1, 2, 3, 4, 5, 4, 3, 2, 1});
}

int main() {
    dibuix();
    return 0;
}