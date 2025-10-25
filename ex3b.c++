#include <iostream>
using namespace std;

void pointeur_formalisme() {
    int tab[10];
    int *p = tab;
    int max, min;

    cout << "Entrez 10 nombres entiers : " << endl;
    for (int i = 0; i < 10; i++)
        cin >> *(p + i);

    max = min = *p;
    for (int i = 1; i < 10; i++) {
        if (*(p + i) > max) max = *(p + i);
        if (*(p + i) < min) min = *(p + i);
    }

    cout << "Le plus grand = " << max << endl;
    cout << "Le plus petit = " << min << endl;
}

int main() {
    pointeur_formalisme();
    return 0;
}
