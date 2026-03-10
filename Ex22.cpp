#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int comptar_majuscules(string cadena) {
    int comptador = 0;
    for (char c : cadena)
        if (isupper(c)) comptador++;
    return comptador;
}

int main() {
    cout << comptar_majuscules("Hola Món") << endl;   // 2
    cout << comptar_majuscules("TOT MAJUSCULES") << endl; // 14
    cout << comptar_majuscules("tot minuscules") << endl; // 0
    return 0;
}