#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void comptar_vocals(string paraula) {
    int a=0, e=0, i=0, o=0, u=0;
    for (char c : paraula) {
        c = tolower(c);
        if (c=='a') a++;
        else if (c=='e') e++;
        else if (c=='i') i++;
        else if (c=='o') o++;
        else if (c=='u') u++;
    }
    cout << "a:" << a << " e:" << e << " i:" << i << " o:" << o << " u:" << u << endl;
}

int main() {
    comptar_vocals("Ratapinyada"); // a:4 e:0 i:1 o:0 u:0
    comptar_vocals("Ordinador");
    return 0;
}