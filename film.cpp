#include <iostream>
#include <string>
using namespace std;

class Film {
private:
    string titlu;
    int* note;
    int numarNote;

public:
    Film() {
        titlu = "Necunoscut";
        note = nullptr;
        numarNote = 0;
    }

    Film(string t, int n) {
        titlu = t;
        numarNote = n;
        note = new int[numarNote];
    }

    ~Film() {
        delete[] note;
    }

    void citireNote() {
        for (int i = 0; i < numarNote; i++) {
            cout << "Nota " << i + 1 << ": ";
            cin >> note[i];
        }
    }

    double calculeazaMedia() {
        if (numarNote == 0) {
            return 0;
        }

        int suma = 0;
        for (int i = 0; i < numarNote; i++) {
            suma = suma + note[i];
        }

        return (double)suma / numarNote;
    }

    int notaMaxima() {
        if (numarNote == 0) {
            return 0;
        }

        int maxim = note[0];
        for (int i = 1; i < numarNote; i++) {
            if (note[i] > maxim) {
                maxim = note[i];
            }
        }

        return maxim;
    }

    void afisare() {
        cout << titlu << ", media: " << calculeazaMedia() << ", nota maxima: " << notaMaxima() << endl;
    }
};

int main() {
    string titlu;
    int n;

    cout << "Titlul filmului: ";
    getline(cin, titlu);
    cout << "Numarul de note: ";
    cin >> n;

    Film film(titlu, n);
    film.citireNote();
    film.afisare();

    return 0;
}
