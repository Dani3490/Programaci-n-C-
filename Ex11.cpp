#include <iostream>
#include <math.h>
#include <string>
using namespace std;

bool esvocal(string c){
    if (c.compare("a") || c.compare("A") || c.compare("à") || c.compare("á")){return true;}
    else if (c.compare("e") || c.compare("E") || c.compare("è") || c.compare("é")){return true;}
    else if (c.compare("i") || c.compare("I") || c.compare("í")){return true;}
    else if (c.compare("o") || c.compare("O") || c.compare("ò") || c.compare("ó")){return true;}
    else if (c.compare("u") || c.compare("U") || c.compare("ú")){return true;}
    else{return false;}
}

int main(){
    string a;
    cout<<"Escriu una lletra per saber si és una vocal: "<<endl;
    cin>>a;
    if (esvocal(a)){cout<<"És vocal!"<<endl;}
    else{cout<<"No és vocal!"<<endl;}
    return 0;
}