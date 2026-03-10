#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    string codi = "";
    for (int i = 0; i < 4; i++) codi += to_string(rand() % 10);

    string intent;
    int intents = 0;
    while (intent != codi) {
        cout << "Introdueix 4 xifres: ";
        cin >> intent;
        intents++;
        int encertats = 0, coincidents = 0;
        for (int i = 0; i < 4; i++) {
            if (intent[i] == codi[i]) encertats++;
            else for (int j = 0; j < 4; j++)
                if (i != j && intent[i] == codi[j]) { coincidents++; break; }
        }
        cout << "Encertats: " << encertats << " | Coincidents: " << coincidents << endl;
    }
    cout << "Enhorabona! En " << intents << " intents!" << endl;
    return 0;
}