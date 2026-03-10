#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Classe base Animal
class Animal {
public:
    string especie;
    int edat;
    Animal(string esp, int ed) : especie(esp), edat(ed) {}
    virtual void xerrar() = 0;
    virtual void moures() = 0;
    void quisoc() {
        cout << "Soc un " << especie << " de " << edat << " anys." << endl;
    }
};

class Cavall : public Animal {
public:
    Cavall(int ed) : Animal("Cavall", ed) {}
    void xerrar() override { cout << "Iiiiihhh!" << endl; }
    void moures() override { cout << "Galopo amb 4 potes." << endl; }
};

class Dofí : public Animal {
public:
    Dofí(int ed) : Animal("Dofí", ed) {}
    void xerrar() override { cout << "Eeeeek!" << endl; }
    void moures() override { cout << "Nade amb les aletes." << endl; }
};

class Abella : public Animal {
public:
    Abella(int ed) : Animal("Abella", ed) {}
    void xerrar() override { cout << "Bzzzzz!" << endl; }
    void moures() override { cout << "Vol amb ales." << endl; }
    void picar() { cout << "Au! T'he picat!" << endl; }
};

class Huma : public Animal {
public:
    string nom;
    Huma(string n, int ed) : Animal("Humà", ed), nom(n) {}
    void xerrar() override { cout << "Hola, em dic " << nom << "." << endl; }
    void moures() override { cout << "Camino amb 2 potes." << endl; }
};

class Fiet : public Huma {
public:
    vector<string> pares;
    Fiet(string n, int ed, vector<string> p) : Huma(n, ed), pares(p) {}
    void nompares() {
        cout << "Els meus pares són: ";
        for (string p : pares) cout << p << " ";
        cout << endl;
    }
};

class Centaure : public Cavall, public Huma {
public:
    Centaure(string n, int ed) : Cavall(ed), Huma(n, ed) {}
    void xerrar() override { cout << "Soc un centaure i parlo!" << endl; }
    void moures() override { cout << "Galopo com un cavall però pens com un humà." << endl; }
    void quisoc() { cout << "Soc un Centaure de " << edat << " anys." << endl; }
};

class Xou {
public:
    void xerrar() { cout << "Xou: Tatxan!" << endl; }
    void moures() { cout << "Xou: El xou es mou!" << endl; }
    void quisoc() { cout << "Soc el Xou!" << endl; }
};

int main() {
    Cavall c(5);
    Dofí d(3);
    Abella a(1);
    Huma h("Pere", 30);
    Fiet f("Maria", 10, {"Joan", "Anna"});
    Centaure ct("Quiró", 100);

    vector<Animal*> animals = {&c, &d, &a, &h, &f};
    for (Animal* an : animals) {
        an->xerrar();
        an->moures();
        an->quisoc();
        cout << "---" << endl;
    }

    // Abella picar
    a.picar();

    // Fiet pares
    f.nompares();

    // Centaure
    ct.xerrar();
    ct.moures();
    ct.quisoc();

    // Xou (sense relació)
    Xou x;
    x.xerrar();
    x.moures();
    x.quisoc();

    return 0;
}