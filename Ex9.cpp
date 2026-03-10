#include <iostream>
#include <math.h>
#include <string>
using namespace std;

int gran(int a, int b){
    if (a>b){ return a;}
    else if(a<b){return b;}
    else {return 0;}
}
int petit(int a, int b){
    if (a<b){ return a;}
    else if(a>b){return b;}
    else {return 0;}
}
int main(){
    int a, b, c;
    cout<<"Introdueixi dos números separats per espais: "<<endl;
    cin >> a;
    cin >> b;
    cin >> c;
    int aux = gran(a, gran(b,c));
    int aux2 = petit(a, petit(b,c));
    cout<<"El major és: "<<aux<<" i el més petit és: "<<aux2<<endl;
}




/*
int main(){
    int a, b, c;
    cout<<"Introdueixi dos números separats per espais: "<<endl;
    cin >> a;
    cin >> b;
    int aux = gran(a,b);
    if(aux == 0){
        int aux2 = gran(a,c);
        if (aux2 == 0){
            cout<<"Els tres nombres són iguals"<<endl;
        }else if(a<aux2){
            cout<<"C es major que A i B que són iguals"<<endl;
        }else{
            cout<<"A i B són iguals i majors que C"<<endl;
        }
    }else if (aux == a){
        int aux3 = gran (b,c);
        if (aux3 == 0){
            cout<<"Els tres nombres són iguals"<<endl;
        }else if(c<aux3){
            cout<<"A es major que B que és major que C"<<endl;
        }else{
            int aux4 = gran(a,c);
            if (aux4 == 0){
                cout<<"A i C són iguals i majors que B"<<endl;
            }else if(a<aux4){
                cout<<"C es major que A que es major que B"<<endl;
            }else{
                cout<<"A és major que C que és major que B"<<endl;
            }
        }
    }else{
    int aux5 = gran (a,c);
        if (aux5 == 0){
            cout<<"B és major que A i C que són iguals"<<endl;
        }else if(c<aux5){
            cout<<"B es major que A que és major que C"<<endl;
        }else{
            int aux6 = gran(b,c);
            if (aux6 == 0){
                cout<<"B i C són iguals i majors que A"<<endl;
            }else if(b<aux6){
                cout<<"C es major que B que es major que A"<<endl;
            }else{
                cout<<"B és major que C que és major que A"<<endl;
            }
        }
    }
    return 0;
}