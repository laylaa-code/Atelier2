#include <iostream>
#include <cmath>
using namespace std;

class Vecteur3d {
private:
    float x, y, z;

public:
    // Constructeur avec valeurs par défaut
    Vecteur3d(float a = 0, float b = 0, float c = 0) {
        x = a;
        y = b;
        z = c;
    }

    // Affichage
    void afficher() const {
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }

    // Somme (retour par valeur)
    Vecteur3d somme(const Vecteur3d& v) const {
        return Vecteur3d(x + v.x, y + v.y, z + v.z);
    }

    // Produit scalaire
    float produit(const Vecteur3d& v) const {
        return x * v.x + y * v.y + z * v.z;
    }

    // Coïncidence
    bool coincide(const Vecteur3d& v) const {
        return (x == v.x && y == v.y && z == v.z);
    }

    // Norme
    float norme() const {
        return sqrt(x * x + y * y + z * z);
    }

    // Normax : renvoie le vecteur avec la plus grande norme (par référence)
    static const Vecteur3d& normax(const Vecteur3d& v1, const Vecteur3d& v2) {
        return (v1.norme() >= v2.norme()) ? v1 : v2;
    }
};

int main() {
    Vecteur3d v1(1, 2, 3), v2(4, 5, 6);

    cout << "v1 = "; v1.afficher();
    cout << "v2 = "; v2.afficher();

    cout << "Somme : ";
    v1.somme(v2).afficher();

    cout << "Produit scalaire : " << v1.produit(v2) << endl;
    cout << "Les vecteurs coincident ? " << (v1.coincide(v2) ? "Oui" : "Non") << endl;
    cout << "Norme de v1 : " << v1.norme() << endl;

    cout << "Vecteur de plus grande norme : ";
    Vecteur3d::normax(v1, v2).afficher();

    return 0;
}
