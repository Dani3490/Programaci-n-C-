#include <iostream>
#include <vector>
using namespace std;

void crear_punts(vector<int> llista) {
    for (int n : llista) {
        for (int i = 0; i < n; i++) {
            cout << ".";
        }
        cout << endl;
    }
}

int main() {
    crear_punts({2, 3, 4});

    return 0;
}