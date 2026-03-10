#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> filtrar_paraules(vector<string> llista, int x) {
    vector<string> resultat;
    for (string p : llista)
        if ((int)p.size() > x) resultat.push_back(p);
    return resultat;
}

int main() {
    vector<string> resultat = filtrar_paraules({"Hola", "Ramis", "IES", "Paraula"}, 4);
    for (string p : resultat) cout << p << " ";
    cout << endl;
    return 0;
}