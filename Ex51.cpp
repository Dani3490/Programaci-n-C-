#include <iostream>
#include <vector>
#include <string>
using namespace std;

void elements_parells(vector<string> llista) {
    for (int i = 0; i < (int)llista.size(); i++)
        if (i % 2 == 0) cout << llista[i] << " ";
    cout << endl;
}

int main() {
    elements_parells({"Anna", "Pere", "Maria", "Joan", "Lluís"});
    // Anna Maria Lluís (posicions 0, 2, 4)
    return 0;
}