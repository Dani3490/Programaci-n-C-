#include <iostream>
#include <vector>
#include <string>
#include <cctype>
using namespace std;

int nums_que_comencen_per_a(vector<string> noms) {
    int comptador = 0;
    for (string n : noms)
        if (tolower(n[0]) == 'a') comptador++;
    return comptador;
}

int main() {
    vector<string> noms = {"Anna", "Pere", "Alba", "Maria", "Andreu"};
    cout << "Comencen per 'a': " << nums_que_comencen_per_a(noms) << endl; // 3
    return 0;
}