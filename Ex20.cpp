#include <iostream>
#include <vector>
#include <string>
using namespace std;

string paraula_mes_llarga(vector<string> llista) {
    string mes_llarga = llista[0];
    for (string p : llista)
        if (p.size() > mes_llarga.size()) mes_llarga = p;
    return mes_llarga;
}

int main() {
    cout << paraula_mes_llarga({"Hola", "Ramis", "IES", "Paraula"}) << endl; // Paraula
    return 0;
}