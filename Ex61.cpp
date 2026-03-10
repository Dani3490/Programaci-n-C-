#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> parells;
    for (int i = 1; parells.size() < 10; i++)
        if (i % 2 == 0) parells.push_back(i);

    for (int n : parells) cout << n << " "; // 2 4 6 8 10 12 14 16 18 20
    cout << endl;
    return 0;
}