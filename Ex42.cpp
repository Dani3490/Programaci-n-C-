#include <iostream>
#include <vector>
using namespace std;

bool hi_ha_duplicats(vector<int> llista) {
    for (int i = 0; i < (int)llista.size(); i++)
        for (int j = i + 1; j < (int)llista.size(); j++)
            if (llista[i] == llista[j]) return true;
    return false;
}

int main() {
    cout << hi_ha_duplicats({1, 2, 3, 2}) << endl; // 1 (true)
    cout << hi_ha_duplicats({1, 2, 3, 4}) << endl; // 0 (false)
    return 0;
}