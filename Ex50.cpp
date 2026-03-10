#include <iostream>
using namespace std;

int main() {
    int max = 3;
    for (int i = 1; i <= max; i++) {
        for (int j = 0; j < i; j++) cout << "*";
        cout << endl;
    }
    for (int i = max - 1; i >= 1; i--) {
        for (int j = 0; j < i; j++) cout << "*";
        cout << endl;
    }
    return 0;
}