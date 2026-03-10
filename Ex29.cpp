#include <iostream>
using namespace std;

bool es_de_traspas(int any) {
    return (any % 4 == 0 && any % 100 != 0) || (any % 400 == 0);
}

int main() {
    cout << 2024 << (es_de_traspas(2024) ? " és de traspàs" : " no és de traspàs") << endl;
    cout << 1900 << (es_de_traspas(1900) ? " és de traspàs" : " no és de traspàs") << endl;
    cout << 2000 << (es_de_traspas(2000) ? " és de traspàs" : " no és de traspàs") << endl;
    return 0;
}