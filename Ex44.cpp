#include <iostream>
#include <vector>
using namespace std;

vector<int> elimina_duplicats(vector<int> llista) {
    vector<int> resultat;
    for (int n : llista) {
        bool trobat = false;
        for (int r : resultat)
            if (r == n) { trobat = true; break; }
        if (!trobat) resultat.push_back(n);
    }
    return resultat;
}

int main() {
    vector<int> resultat = elimina_duplicats({1, 2, 2, 3, 3, 3, 4});
    for (int n : resultat) cout << n << " "; // 1 2 3 4
    cout << endl;
    return 0;
}