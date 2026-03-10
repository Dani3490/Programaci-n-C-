#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> concatenar_llistes(vector<string> l1, vector<string> l2, string connector) {
    vector<string> resultat;
    for (int i = 0; i < (int)min(l1.size(), l2.size()); i++)
        resultat.push_back(l1[i] + connector + l2[i]);
    return resultat;
}

int main() {
    vector<string> result = concatenar_llistes({"sub", "supra"}, {"campió", "campiona"}, "-");
    for (string p : result) cout << p << " "; // sub-campió supra-campiona
    cout << endl;
    return 0;
}