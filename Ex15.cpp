#include <iostream>
#include <vector>
using namespace std;

bool superposicio(vector<int> llista1, vector<int> llista2) {
    for (int element : llista1) {
        for (int e : llista2) {
            if (element == e) return true;
        }
    }
    return false;
}

int main() {
    vector<int> l1 = {1, 2, 3};
    vector<int> l2 = {3, 4, 5};
    vector<int> l3 = {4, 5, 6};

    cout << superposicio(l1, l2) << endl; // 1 (true)
    cout << superposicio(l1, l3) << endl; // 0 (false)

    return 0;
}