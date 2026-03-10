#include <iostream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

vector<int> lenp(string frase) {
    vector<int> longituds;
    stringstream ss(frase);
    string paraula;
    while (ss >> paraula)
        longituds.push_back(paraula.size());
    return longituds;
}

int main() {
    vector<int> result = lenp("Hola com estàs avui");
    for (int l : result) cout << l << " "; // 4 3 6 4
    cout << endl;
    return 0;
}