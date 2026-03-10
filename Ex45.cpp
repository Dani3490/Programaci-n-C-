#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;

vector<string> crear_llista_fitxer(string nomFitxer) {
    vector<string> llista;
    ifstream fitxer(nomFitxer);
    string paraula;
    while (fitxer >> paraula) llista.push_back(paraula);
    return llista;
}

int main() {
    vector<string> llista = crear_llista_fitxer("fitxer.txt");
    for (string p : llista) cout << p << endl;
    return 0;
}