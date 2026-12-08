#include <iostream>
#include <string>
using namespace std;

class Telefon {
private:
    string model;
    double pret;
    int baterie;

public:
    Telefon() {
        model = "Necunoscut";
        pret = 0;
        baterie = 100;
    }

    Telefon(string m, double p, int b) {
        model = m;
        pret = p;
        baterie = b;
    }

    void foloseste(int minute) {
        int consum = minute / 5;
        baterie = baterie - consum;
        if (baterie < 0) {
            baterie = 0;
        }
    }

    void aplicaReducere(double procent) {
        pret = pret - pret * procent / 100;
    }

    int getBaterie() {
        return baterie;
    }

    void afisare() {
        cout << model << ", pret: " << pret << " lei, baterie: " << baterie << "%" << endl;
    }
};

int main() {
    Telefon t1("Samsung", 2500, 80);
    Telefon t2("Xiaomi", 1800, 65);
    Telefon t3;

    t1.foloseste(40);
    t2.aplicaReducere(10);

    t1.afisare();
    t2.afisare();
    t3.afisare();

    Telefon* telefonAles;

    if (t1.getBaterie() > t2.getBaterie()) {
        telefonAles = &t1;
    } else {
        telefonAles = &t2;
    }

    cout << "Telefonul cu bateria mai mare:" << endl;
    telefonAles->afisare();

    return 0;
}
