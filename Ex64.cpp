#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>
using namespace std;

string llegir_fitxer(string nomFitxer) {
    ifstream fitxer(nomFitxer);
    if (!fitxer.is_open())
        throw runtime_error("Error: no s'ha pogut obrir el fitxer '" + nomFitxer + "'");

    string contingut = "", linia;
    while (getline(fitxer, linia))
        contingut += linia + "\n";

    fitxer.close();
    return contingut;
}

int main() {
    try {
        string contingut = llegir_fitxer("fitxer.txt");
        cout << contingut;
    } catch (runtime_error& e) {
        cout << e.what() << endl;
    }
    return 0;
}