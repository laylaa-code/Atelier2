#include <iostream>
using namespace std;

void compteurAppels() {
    static int compteur = 0;  // variable statique : conserve sa valeur entre les appels
    compteur++;
    cout << "Appel numero " << compteur << endl;
}

int main() {
    // Quelques appels pour tester
    compteurAppels();
    compteurAppels();
    compteurAppels();

    return 0;
}
