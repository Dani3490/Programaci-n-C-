#include <iostream>
#include <math.h>
#include <string>
using namespace std;

int menu(){
    int op=0;
    do{ 
        cout << "Introduce la operacion"<<endl;
        cout << "1. Introduce 1 para las sumas"<<endl;
        cout << "2. Introduce 2 para restar"<<endl;
        cout << "3. Introduce 3 para multiplicar"<<endl;
        cout << "4. Introduce 4 para dividir"<<endl;
        cout << "5. Introduce 5 para el modulo"<<endl;
        cout << "6. Introduce 6 para salir"<<endl;
        cin >> op;
    }while (op<1 || op>6);
    return op;
}
int operacion(int op){
    if (op==6) {return 0;}
    int a, b;
    cout << "Introduce el primer numero"<<endl;
    cin >> a;
    cout << "Introduce el segundo numero"<<endl;
    cin >> b;
    switch(op){
        case 1:
            cout << "El resultado de la operacion es: "<< a + b <<endl;
            break;
        case 2:
            cout << "El resultado de la operacion es: "<< a - b <<endl;
            break;
        case 3:
            cout << "El resultado de la operacion es: "<< a * b <<endl;
            break;
        case 4:
            cout << "El resultado de la operacion es: "<< a / b <<endl;
            break;
        case 5:
            cout << "El resultado de la operacion es: "<< a % b <<endl;
            break;
        default:
            cout<<"Adeu!"<<endl;
            break;
    }
}
int main(){
    int op = 0;
    do{
        op=menu();
        operacion(op);
    }while(op!=6);
    return 0;
}