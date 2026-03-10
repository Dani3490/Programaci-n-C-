#include <iostream>
#include <vector>
using namespace std;

int coincideix_valor_index(vector<int> llista) {
    int comptador = 0;
    for (int i = 0; i < (int)llista.size(); i++)
        if (llista[i] == i) comptador++;
    return comptador;
}

int main() {
    cout << coincideix_valor_index({0, 2, 3, 3, 4}) << endl; // 3
    return 0;
}