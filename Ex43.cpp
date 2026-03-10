#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

bool hi_ha_duplicats(vector<int> llista) {
    for (int i = 0; i < (int)llista.size(); i++)
        for (int j = i + 1; j < (int)llista.size(); j++)
            if (llista[i] == llista[j]) return true;
    return false;
}

vector<int> llista_20_elements() {
    srand(time(0));
    vector<int> llista;
    for (int i = 0; i < 20; i++)
        llista.push_back(rand() % 100 + 1);
    return llista;
}

int main() {
    vector<int> llista = llista_20_elements();
    for (int n : llista) cout << n << " ";
    cout << endl;
    cout << (hi_ha_duplicats(llista) ? "Hi ha duplicats" : "No hi ha duplicats") << endl;
    return 0;
}