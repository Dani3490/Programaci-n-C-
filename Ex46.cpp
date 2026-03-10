#include <iostream>
#include <vector>
#include <string>
using namespace std;

int index_paraula(vector<string> llista, string paraula) {
    for (int i = 0; i < (int)llista.size(); i++)
        if (llista[i] == paraula) return i;
    return -1;
}

int main() {
    vector<string> llista = {"Anna", "Maria", "Pere", "Lluís"};
    cout << index_paraula(llista, "Pere")  << endl; // 2
    cout << index_paraula(llista, "Joan")  << endl; // -1
    return 0;
}