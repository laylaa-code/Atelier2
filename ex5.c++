#include <iostream>
using namespace std;

int main() {
    int a = 25;          // 1. déclaration d’un entier
    int &ref_a = a;      // 2. référence vers a
    int *p_a = &a;       // 3. pointeur vers a

    // 4. affichage des valeurs et adresses
    cout << "a = " << a << ", adresse de a = " << &a << endl;
    cout << "ref_a = " << ref_a << ", adresse de ref_a = " << &ref_a << endl;
    cout << "p_a = " << p_a << ", valeur pointee = " << *p_a << endl;

    return 0;
}
