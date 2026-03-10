#include <iostream>
#include <vector>
#include <string>
#include <map>
using namespace std;

map<string, int> llista_a_diccionari(vector<string> llista) {
    map<string, int> diccionari;
    for (int i = 0; i < (int)llista.size(); i++)
        diccionari[llista[i]] = i;
    return diccionari;
}

int main() {
    map<string, int> dict = llista_a_diccionari({"casa", "cotxe", "cadira", "taula"});
    for (auto& p : dict)
        cout << p.first << ":" << p.second << " ";
    // cadira:2 casa:0 cotxe:1 taula:3
    cout << endl;
    return 0;
}