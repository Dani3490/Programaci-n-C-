#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> paraules_per_lletra(vector<string> llista, char lletra) {
    vector<string> resultat;
    for (string p : llista)
        if (tolower(p[0]) == tolower(lletra)) resultat.push_back(p);
    return resultat;
}

int main() {
    vector<string> result = paraules_per_lletra({"maria", "manta", "peu", "ma"}, 'p');
    for (string p : result) cout << p << " "; // peu
    cout << endl;
    return 0;
}