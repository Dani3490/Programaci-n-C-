#include <iostream>
#include <math.h>
#include <string>
using namespace std;

int gran(int a, int b){
    if (a>b){
        cout<<a<<"És major que "<<b<<endl;
    }else if(a<b){
        cout<<a<<"És menor que "<<b<<endl;
    }else{
        cout<<"Són iguals!"<<endl;
    }
    return 0;
}
int main(){
    int a, b;
    cout<<"Introdueixi dos números separats per espais: "<<endl;
    cin >> a;
    cin >> b;
    gran(a,b);
    return 0;
}