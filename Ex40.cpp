#include <iostream>
#include <vector>
using namespace std;

vector<int> eliminarcapicua(vector<int> llista) {
    if (llista.size() <= 2) return {};
    return vector<int>(llista.begin() + 1, llista.end() - 1);
}

int main() {
    vector<int> resultat = eliminarcapicua({1, 2, 3, 4, 5});
    for (int n : resultat) cout << n << " "; // 2 3 4
    cout << endl;
    return 0;
}