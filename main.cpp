#include <iostream>
#include <string>
using namespace std;

class Motore {
private:
    int cilindrata;

public:
    Motore(int c) : cilindrata(c) {
        cout << "Costruttore Motore (" << cilindrata << " cc)" << endl;
    }

    ~Motore() {
        cout << "Distruttore Motore (" << cilindrata << " cc)" << endl;
    }

    int getCilindrata() {
        return cilindrata;
    }
};

class Automobile {
private:
    string modello;
    Motore motore;

public:
    Automobile(string m, int c) : modello(m), motore(c) {
        cout << "Costruttore Automobile (" << modello << ")" << endl;
    }

    ~Automobile() {
        cout << "Distruttore Automobile (" << modello << ")" << endl;
    }

    void stampaInfo() {
        cout << "Auto: " << modello << " - Motore: " << motore.getCilindrata() << " cc" << endl;
    }
};

int main() {
    Automobile* auto1 = new Automobile("Panda", 1000);
    auto1->stampaInfo();

    delete auto1;

    return 0;
}