#include <iostream>
using namespace std;

void tableau_formalisme() {
    int tab[10];
    int max, min;

    cout << "Entrez 10 nombres entiers : " << endl;
    for (int i = 0; i < 10; i++)
        cin >> tab[i];

    max = min = tab[0];
    for (int i = 1; i < 10; i++) {
        if (tab[i] > max) max = tab[i];
        if (tab[i] < min) min = tab[i];
    }

    cout << "Le plus grand = " << max << endl;
    cout << "Le plus petit = " << min << endl;
}

int main() {
    tableau_formalisme();
    return 0;
}
