#include <iostream>
#include <vector>
#include <string>
#include <cctype>
using namespace std;

int nums_que_comencen_per(vector<string> noms, char lletra) {
    int comptador = 0;
    for (string n : noms)
        if (tolower(n[0]) == tolower(lletra)) comptador++;
    return comptador;
}

int main() {
    vector<string> noms = {"Anna", "Pere", "Alba", "Maria", "Andreu"};
    char lletra;
    cout << "Introdueix una lletra: ";
    cin >> lletra;
    cout << "Comencen per '" << lletra << "': " << nums_que_comencen_per(noms, lletra) << endl;
    return 0;
}