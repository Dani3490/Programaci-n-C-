#include <iostream>
#include <math.h>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int suma_llista(vector<int> v){
    int suma=0;
    for (int i=0; i<v.size(); i++){
        suma += v[i];
    }
    return suma;
}

double multiplicar_llista(vector<int> v){
    int mul = 1;
    for(int i=0; i<v.size(); i++){
        mul *= v[i];
    }
    return mul;
}

int main (){
    vector<int> valors={1, 4, 5, 10, 15, 20, 25, 30, 9, 7};
    int s = suma_llista(valors);
    double m = multiplicar_llista(valors);
    cout<<"La suma val: "<<s<<"i la multiplicació val: "<<m<<endl;
    return 0;
}