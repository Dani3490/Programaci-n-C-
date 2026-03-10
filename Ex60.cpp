#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<char> paraula_a_llista(string paraula) {
    vector<char> llista;
    for (char c : paraula) llista.push_back(c);
    return llista;
}

int main() {
    vector<char> llista = paraula_a_llista("institut");
    for (char c : llista) cout << c << " "; // i n s t i t u t
    cout << endl;
    return 0;
}