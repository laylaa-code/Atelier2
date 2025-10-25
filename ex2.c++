#include <iostream>
using namespace std;

//---------------------------------------------------------
// Fonction : estPair
// Objectif : retourner 1 si n est multiple de 2, sinon 0
//---------------------------------------------------------
int estPair(int n) {
    if (n % 2 == 0)
        return 1; // vrai : n est pair
    else
        return 0; // faux : n est impair
}

//---------------------------------------------------------
// Fonction : estMultipleDe3
// Objectif : retourner 1 si n est multiple de 3, sinon 0
//---------------------------------------------------------
int estMultipleDe3(int n) {
    if (n % 3 == 0)
        return 1; // vrai : n est multiple de 3
    else
        return 0; // faux : n ne l’est pas
}

//---------------------------------------------------------
// Programme principal
//---------------------------------------------------------
int main() {
    int n;

    cout << "donnez un entier : ";
    cin >> n;

    cout << "-------------------" << endl;

    // Vérifier si n est pair
    if (estPair(n))
        cout << "il est pair" << endl;

    // Vérifier si n est multiple de 3
    if (estMultipleDe3(n))
        cout << "il est multiple de 3" << endl;

    // Vérifier si n est divisible par 6 (donc pair et multiple de 3)
    if (estPair(n) && estMultipleDe3(n))
        cout << "il est divisible par 6" << endl;

    return 0;
}
