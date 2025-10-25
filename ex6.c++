#include <iostream>
using namespace std;

// --- Avec adresses (pointeurs) ---
void incrementer(int* x) {
    (*x)++;
}

void permuter(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// --- Avec références ---
void incrementerRef(int& x) {
    x++;
}

void permuterRef(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x, a, b;

    cout << "Entrez une valeur pour x : ";
    cin >> x;

    // Test de l'incrementation
    cout << "Avant incrementer : x = " << x << endl;
    incrementer(&x);
    cout << "Apres incrementer (pointeur) : x = " << x << endl;

    incrementerRef(x);
    cout << "Apres incrementer (reference) : x = " << x << endl;

    // Test de la permutation
    cout << "\nEntrez deux entiers a et b : ";
    cin >> a >> b;

    cout << "Avant permuter : a = " << a << ", b = " << b << endl;
    permuter(&a, &b);
    cout << "Apres permuter (pointeur) : a = " << a << ", b = " << b << endl;

    permuterRef(a, b);
    cout << "Apres permuter (reference) : a = " << a << ", b = " << b << endl;

    return 0;
}
