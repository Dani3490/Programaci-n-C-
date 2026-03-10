#include <iostream>
#include <vector>
#include <string>
using namespace std;

string esta_ordenada(vector<int> llista) {
    bool asc = true, desc = true;
    for (int i = 1; i < (int)llista.size(); i++) {
        if (llista[i] < llista[i-1]) asc = false;
        if (llista[i] > llista[i-1]) desc = false;
    }
    if (asc)  return "ascendent";
    if (desc) return "descendent";
    return "no està ordenada";
}

int main() {
    cout << esta_ordenada({3, 2, 1}) << endl; // descendent
    cout << esta_ordenada({4, 5, 6}) << endl; // ascendent
    cout << esta_ordenada({1, 3, 2}) << endl; // no està ordenada
    return 0;
}