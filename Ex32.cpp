#include <iostream>
#include <string>
using namespace std;

void rimen(string p1, string p2) {
    if (p1.size() < 3 || p2.size() < 3) { cout << "No rimen\n"; return; }
    if (p1.substr(p1.size()-3) == p2.substr(p2.size()-3))
        cout << "Rimen!\n";
    else if (p1.substr(p1.size()-2) == p2.substr(p2.size()-2))
        cout << "Rimen un poc\n";
    else
        cout << "No rimen\n";
}

int main() {
    string p1, p2;
    cout << "Primera paraula: "; cin >> p1;
    cout << "Segona paraula: ";  cin >> p2;
    rimen(p1, p2);
    return 0;
}