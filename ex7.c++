#include <iostream>
using namespace std;

void permuter(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
}

void permutations(string &s, int debut, int fin) {
    if (debut == fin) {
        cout << s << endl;
    } else {
        for (int i = debut; i <= fin; i++) {
            permuter(s[debut], s[i]);           // échange
            permutations(s, debut + 1, fin);    // appel récursif
            permuter(s[debut], s[i]);           // remise en ordre (backtracking)
        }
    }
}

int main() {
    string chaine;
    cout << "Entrez une chaine de caracteres : ";
    cin >> chaine;

    cout << "Les permutations possibles sont :" << endl;
    permutations(chaine, 0, chaine.length() - 1);

    return 0;
}
