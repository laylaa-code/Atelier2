#include <iostream>
using namespace std;

class Complexe {
private:
    float re, im;

public:
    // Constructeur
    Complexe(float r = 0, float i = 0) {
        re = r;
        im = i;
    }

    // Affichage
    void afficher() const {
        cout << re << " + " << im << "i" << endl;
    }

    // Addition
    Complexe addition(const Complexe& c) const {
        return Complexe(re + c.re, im + c.im);
    }

    // Soustraction
    Complexe soustraction(const Complexe& c) const {
        return Complexe(re - c.re, im - c.im);
    }

    // Multiplication
    Complexe multiplication(const Complexe& c) const {
        return Complexe(re * c.re - im * c.im, re * c.im + im * c.re);
    }

    // Division
    Complexe division(const Complexe& c) const {
        float denom = c.re * c.re + c.im * c.im;
        return Complexe((re * c.re + im * c.im) / denom,
                        (im * c.re - re * c.im) / denom);
    }

    // Égalité
    bool egal(const Complexe& c) const {
        return (re == c.re && im == c.im);
    }
};

int main() {
    float r1, i1, r2, i2;
    int choix;

    cout << "Entrez la partie reelle et imaginaire du premier nombre : ";
    cin >> r1 >> i1;
    cout << "Entrez la partie reelle et imaginaire du second nombre : ";
    cin >> r2 >> i2;

    Complexe c1(r1, i1), c2(r2, i2), resultat;

    cout << "\nMenu :\n"
         << "1. Addition\n"
         << "2. Soustraction\n"
         << "3. Multiplication\n"
         << "4. Division\n"
         << "5. Egalite\n"
         << "Choix : ";
    cin >> choix;

    switch (choix) {
        case 1:
            resultat = c1.addition(c2);
            cout << "Resultat : ";
            resultat.afficher();
            break;
        case 2:
            resultat = c1.soustraction(c2);
            cout << "Resultat : ";
            resultat.afficher();
            break;
        case 3:
            resultat = c1.multiplication(c2);
            cout << "Resultat : ";
            resultat.afficher();
            break;
        case 4:
            resultat = c1.division(c2);
            cout << "Resultat : ";
            resultat.afficher();
            break;
        case 5:
            if (c1.egal(c2))
                cout << "Les deux nombres sont egaux." << endl;
            else
                cout << "Les deux nombres sont differents." << endl;
            break;
        default:
            cout << "Choix invalide." << endl;
    }

    return 0;
}
