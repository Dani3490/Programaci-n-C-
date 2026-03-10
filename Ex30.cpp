#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>
using namespace std;

void intro() {
    cout << "En una època on els gegants governen Menorca...\n";
}

string canviTalaiot() {
    string talaiot;
    while (talaiot != "1" && talaiot != "2") {
        cout << "A quin Talaiot vols anar? Introdueixi 1 o 2: ";
        cin >> talaiot;
    }
    return talaiot;
}

void trobada(string canviTalaiot, int& punts) {
    cout << "T'estas apropant al talaiot...\n";
    this_thread::sleep_for(chrono::seconds(2));
    cout << "Un gran gegant salta davant teu...\n";
    this_thread::sleep_for(chrono::seconds(2));

    srand(static_cast<unsigned int>(time(0)));
    int gegantamic = rand() % 2 + 1;
    if (canviTalaiot == to_string(gegantamic)) {
        cout << "Et convida a menjar!\n";
        punts += 10;
    } else {
        cout << "Se't menja...ÑAMÑAMÑAM\n";
    }
}

int main() {
    int punts = 0;
    string partidaNova = "si";
    while (partidaNova == "s" || partidaNova == "si") {
        intro();
        string nTalaiot = canviTalaiot();
        trobada(nTalaiot, punts);
        cout << "Punts actuals: " << punts << endl;
        cout << "Vols tornar a jugar? (si/no): ";
        cin >> partidaNova;
    }
    cout << "Punts finals: " << punts << endl;
    return 0;
}