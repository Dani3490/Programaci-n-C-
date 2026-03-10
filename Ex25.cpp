#include <iostream>
#include <vector>
using namespace std;

void mostrar_majors_que(vector<int> tupla, int limit) {
    for (int n : tupla)
        if (n > limit) cout << n << " ";
    cout << endl;
}

int main() {
    vector<int> edats;
    int n, valor;
    cout << "Quants valors vols introduir? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Valor " << i+1 << ": ";
        cin >> valor;
        edats.push_back(valor);
    }
    cout << "Majors de 18: ";
    mostrar_majors_que(edats, 18);
    return 0;
}