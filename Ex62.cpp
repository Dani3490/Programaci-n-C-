#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

vector<long long> potencies(int potencia) {
    vector<long long> resultat;
    for (int i = 0; i < 10; i++)
        resultat.push_back(pow(i, potencia));
    return resultat;
}

int main() {
    int p;
    cout << "Quina potència vols? "; cin >> p;
    vector<long long> result = potencies(p);
    for (long long n : result) cout << n << " ";
    cout << endl;
    return 0;
}